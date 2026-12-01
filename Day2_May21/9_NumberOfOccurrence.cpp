/*
NUMBER OF OCCURRENCE: https://www.geeksforgeeks.org/problems/number-of-occurrence2259/1

Given a sorted array, arr[] and a number target, you need to find the number of occurrences of target in arr[]. 

Examples :

Input: arr[] = [1, 1, 2, 2, 2, 2, 3], target = 2
Output: 4
Explanation: target = 2 occurs 4 times in the given array so the output is 4.
Input: arr[] = [1, 1, 2, 2, 2, 2, 3], target = 4
Output: 0
Explanation: target = 4 is not present in the given array so the output is 0.
Input: arr[] = [8, 9, 10, 12, 12, 12], target = 12
Output: 3
Explanation: target = 12 occurs 3 times in the given array so the output is 3.
Constraints:
1 ≤ arr.size() ≤ 106
1 ≤ arr[i] ≤ 106
1 ≤ target ≤ 106                                 */






class Solution {
  public:
    int countFreq(vector<int>& arr, int target) {
        // code here
        // int n = arr.size();
        
        // int count = 0;
        
        // for(int i = 0; i < n && arr[i] <= target; i++) {
        //     if(arr[i] == target) count++;
        // }
        
        // return count;
        
        
        
        // Using the BINARY SEARCH
        int n = arr.size();
        
        
        // For finding the first occurrence
        int start1 = 0;
        int end1 = n - 1;
        int ans1 = -1;
        
        while(start1 <= end1) {
            int mid = start1 + ((end1 - start1) / 2);
            
            if(arr[mid] == target) {
                ans1 = mid;
                end1 = mid - 1;
            }
            else if(arr[mid] < target) {
                start1 = mid + 1;
            }
            else {
                end1 = mid - 1;
            }
        }
        if(ans1 < 0) return 0;
        
        
        // For finding the last occurrence 
        int start2 = 0;
        int end2 = n - 1;
        int ans2 = -1;
        
        while(start2 <= end2) {
            int mid = start2 + ((end2 - start2) / 2);
            
            if(arr[mid] == target) {
                ans2 = mid;
                start2 = mid + 1;
            }
            else if(arr[mid] < target) {
                start2 = mid + 1;
            }
            else {
                end2 = mid - 1;
            }
        }
        if(ans2 < 0) return 0;
        
        
        return ans2 - ans1 + 1;
    }
};
