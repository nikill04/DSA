/* LONGEST DUPLICATE SUBSTRING : https://leetcode.com/problems/longest-duplicate-substring/description/

Given a string s, consider all duplicated substrings: (contiguous) substrings of s that occur 2 or more times. The occurrences may overlap.

Return any duplicated substring that has the longest possible length. If s does not have a duplicated substring, the answer is "".

 

Example 1:

Input: s = "banana"
Output: "ana"
Example 2:

Input: s = "abcd"
Output: ""
 

Constraints:

2 <= s.length <= 3 * 104
s consists of lowercase English letters.                    */




class Solution {
public:
    string longestDupSubstring(string s) {
        int n = s.size();

        vector<int> mat(n + 1, 0);

        int maxLen = 0;
        int endIndex = 0;

        for(int i = 1; i <= n; i++) {
            for(int j = n; j >= 1; j--) {
                if(s[i - 1] == s[j - 1] && i != j) {
                    mat[j] = 1 + mat[j - 1];

                    if(mat[j] > maxLen) {
                        maxLen = mat[j];
                        endIndex = i;
                    }
                }
                else {
                    mat[j] = 0;
                }
            }
        }

        return s.substr(endIndex - maxLen, maxLen);
    }
};