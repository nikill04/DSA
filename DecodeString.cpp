/* DECODE STRING : https://leetcode.com/problems/decode-string/description/

Given an encoded string, return its decoded string.

The encoding rule is: k[encoded_string], where the encoded_string inside the square brackets is being repeated exactly k times. Note that k is guaranteed to be a positive integer.

You may assume that the input string is always valid; there are no extra white spaces, square brackets are well-formed, etc. Furthermore, you may assume that the original data does not contain any digits and that digits are only for those repeat numbers, k. For example, there will not be input like 3a or 2[4].

The test cases are generated so that the length of the output will never exceed 105.

 

Example 1:

Input: s = "3[a]2[bc]"
Output: "aaabcbc"
Example 2:

Input: s = "3[a2[c]]"
Output: "accaccacc"
Example 3:

Input: s = "2[abc]3[cd]ef"
Output: "abcabccdcdcdef"
 

Constraints:

1 <= s.length <= 30
s consists of lowercase English letters, digits, and square brackets '[]'.
s is guaranteed to be a valid input.
All the integers in s are in the range [1, 300].                               */






    class Solution {
    public:
        string decodeString(string s) {
            int n = s.length();

            stack<int> numStack;
            stack<string> charStack;

            for(int i = 0; i < n; i++) {
                string number = "";
                while(s[i] >= 48 && s[i] <= 57) {
                    number += s[i++];
                }
                if(number != "") numStack.push(stoi(number));

                if(!(s[i] >= 48 && s[i] <= 57) && s[i] != ']') charStack.push(string(1, s[i]));
                else if(s[i] == ']') {
                    string tempString = "";
                    while(charStack.top() != "[") {
                        tempString.insert(0, charStack.top());
                        // tempString = charStack.top() + tempString;
                        charStack.pop();
                    }
                    charStack.pop();

                    int multiplier = numStack.top() - 1;
                    string tempStringOriginal = tempString;
                    numStack.pop();

                    while(multiplier) {
                        tempString += tempStringOriginal;
                        multiplier--;
                    }

                    charStack.push(tempString);
                }
            }

            string ansString = "";
            while(!charStack.empty()) {
                ansString = charStack.top() + ansString;
                charStack.pop();
            }

            return ansString;
        }
    };