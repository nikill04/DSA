/*
MOVE ALL ZEROES TO END OF ARRAY : https://www.geeksforgeeks.org/problems/move-all-zeroes-to-end-of-array0751/1

You are given an array arr[] of non-negative integers. You have to move all the zeros in the array to the right end while maintaining the relative order of the non-zero elements. The operation must be performed in place, meaning you should not use extra space for another array.

Examples:

Input: arr[] = [1, 2, 0, 4, 3, 0, 5, 0]
Output: [1, 2, 4, 3, 5, 0, 0, 0]
Explanation: There are three 0s that are moved to the end.
Input: arr[] = [10, 20, 30]
Output: [10, 20, 30]
Explanation: No change in array as there are no 0s.
Input: arr[] = [0, 0]
Output: [0, 0]
Explanation: No change in array as there are all 0s.                    */





class Solution {
  public:
    void pushZerosToEnd(vector<int>& arr) {
        // code here
        int i = 0;  // Points to the first zero in the vector
        int j = 0;  // Points to the first non-zero element after the current first zero

        for( ; j < arr.size(); j++) {
            if(arr[i] == 0) {
                while(j < arr.size() && arr[j] == 0) {
                    j++;
                }
                
                if(j < arr.size()) {
                    swap(arr[i], arr[j]);
                }
            }
            
            i++;
        }
    }
};