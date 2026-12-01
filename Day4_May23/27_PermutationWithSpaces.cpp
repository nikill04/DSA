/*
PERMUTATION WITH SPACES: https://www.geeksforgeeks.org/problems/permutation-with-spaces3627/1

Given a string s, you need to print all possible strings that can be made by placing spaces (zero or one) in between them. The output should be printed in sorted increasing order of strings.

Example 1:

Input:
s = "ABC"
Output: (A B C)(A BC)(AB C)(ABC)
Explanation:
ABC
AB C
A BC
A B C
These are the possible combination of "ABC".
Example 2:

Input:
s = "BBR"
Output: (B B R)(B BR)(BB R)(BBR)

Your Task:  
You don't need to read input or print anything. Your task is to complete the function permutation() which takes the string s as input parameters and returns the sorted array of the string denoting the different permutations (DON'T ADD '(' and ')' it will be handled by the driver code only).

Expected Time Complexity: O(2s)
Expected Auxiliary Space: O(1)

 

CONSTRAINTS:
1 <= |s| < 10
s only contains lowercase and Uppercase English letters.           */




class Solution {
  public:

    vector<string> permutation(string s) {
        // Code Here
        vector<string> ans;
        
        if(s.size() == 0) return ans;
        
        string current = "";
        current += s[0];
        
        helper(s, current, 1, ans);
        
        return ans;
        
    }
    
    void helper(string & s, string current, int ind, vector<string> & ans) {
        if(ind == s.size()) {
            ans.push_back(current);
            return;
        }
        
        helper(s, current + " " + s[ind], ind + 1, ans);
        helper(s, current + s[ind], ind + 1, ans);
    }
};