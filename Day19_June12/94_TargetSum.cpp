/* TARGET SUM : https://leetcode.com/problems/target-sum/description/

You are given an integer array nums and an integer target.

You want to build an expression out of nums by adding one of the symbols '+' and '-' before each integer in nums and then concatenate all the integers.

For example, if nums = [2, 1], you can add a '+' before 2 and a '-' before 1 and concatenate them to build the expression "+2-1".
Return the number of different expressions that you can build, which evaluates to target.

 

Example 1:

Input: nums = [1,1,1,1,1], target = 3
Output: 5
Explanation: There are 5 ways to assign symbols to make the sum of nums be target 3.
-1 + 1 + 1 + 1 + 1 = 3
+1 - 1 + 1 + 1 + 1 = 3
+1 + 1 - 1 + 1 + 1 = 3
+1 + 1 + 1 - 1 + 1 = 3
+1 + 1 + 1 + 1 - 1 = 3
Example 2:

Input: nums = [1], target = 1
Output: 1                                 */





class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int Range = accumulate(nums.begin(), nums.end(), 0);

        if(abs(target) > Range || (Range + target) % 2 != 0) return 0;

        int S1 = (Range + target) / 2;

        vector<vector<int>> mat(n + 1, vector<int>(S1 + 1, 0));

        mat[0][0] = 1;

        for(int i = 1; i <= n; i++) {
            for(int j = 0; j <= S1; j++) {
                if(nums[i - 1] <= j) {
                    mat[i][j] = mat[i - 1][j - nums[i - 1]] + mat[i - 1][j];
                }
                else {
                    mat[i][j] = mat[i - 1][j];
                }
            }
        }

        return mat[n][S1];
    }
};






/* 1. Intuition
Consider:
nums = {1, 2, 3, 4};
target = 2;

One possible expression is:
+1 -2 -3 +4 = 0

Another is:
-1 +2 -3 +4 = 2


Divide the elements into two subsets based on their assigned signs.
Positive subset (S1)                         Negative subset (S2)
+2  +4                                          -1  -3
S1 = 6                                           S2 = 4

S1 − S2 = 6 − 4 = 2
Target achieved

Now, the problem becomes:
Find the number of ways to partition the array into two subsets such that S1 - S2 = target.

2. Mathematical derivation
We know:
S1 + S2 = Range
S1 - S2 = Target

Adding both equations
2S1 = Range + Target
S1 = (Range + Target) / 2;

So, all we need to do is count the number of subsets whose sum equals (Range + target) / 2


Condition 2: (Range + target) % 2 != 0

Suppose Range = 10 and target = 3.
S1 = (10 + 3) / 2 = 6.5
A subset of integers cannot have a fractional sum. Therefore, no solution exists.*/
