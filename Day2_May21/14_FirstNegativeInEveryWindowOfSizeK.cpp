/*
FIRST NEGATIVE IN EVERY WINDOW OF SIZE K: https://www.geeksforgeeks.org/problems/first-negative-integer-in-every-window-of-size-k3345/1

Given an array arr[]  and a positive integer k, find the first negative integer for each and every window(contiguous subarray) of size k.

Note: If a window does not contain a negative integer, then return 0 for that window.

Examples:

Input: arr[] = [-8, 2, 3, -6, 10] , k = 2
Output: [-8, 0, -6, -6]
Explanation:
Window [-8, 2] First negative integer is -8.
Window [2, 3] No negative integers, output is 0.
Window [3, -6] First negative integer is -6.
Window [-6, 10] First negative integer is -6.
Input: arr[] = [12, -1, -7, 8, -15, 30, 16, 28] , k = 3
Output: [-1, -1, -7, -15, -15, 0] 
Explanation:
Window [12, -1, -7] First negative integer is -1.
Window [-1, -7, 8] First negative integer is -1.
Window [-7, 8, -15] First negative integer is -7.
Window [8, -15, 30] First negative integer is -15.
Window [-15, 30, 16] First negative integer is -15.
Window [30, 16, 28] No negative integers, output is 0.
Input: arr[] = [12, 1, 3, 5] , k = 3
Output: [0, 0] 
Explanation:
Window [12, 1, 3] No negative integers, output is 0.
Window [1, 3, 5] No negative integers, output is 0.

Constraints:
1 <= arr.size() <= 106
-105 <= arr[i] <= 105
1 <= k <= arr.size()                          */





class Solution {
  public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        
        int n = arr.size();
        
        vector<int> ans(n - k + 1, 0);
        
        int index = 0;
        
        for(int i = 0; i <= n - k; i++) {
            
            index = max(index, i);
            
            while(index < i + k && arr[index] >= 0) {
                index++;
            }
            
            if(index < i + k) {
                ans[i] = arr[index];
            }
        }
        
        return ans;
    }
};



// class Solution {
//   public:
//     vector<int> firstNegInt(vector<int>& arr, int k) {
//         // code here
//         int n = arr.size();
        
//         vector<int> ans(n - k + 1, 0);
        
//         queue<pair<int, int>> q;
        
//         for(int i = 0; i < n; i++) {
//             if(arr[i] < 0) q.push({arr[i], i});
//         }
        
//         if(q.empty()) return ans;
        
//         int element = q.front().first;
//         int index = q.front().second;
        
//         for(int i = 0; i <= n - k; i++) {
//             if(index < i) {
//                 q.pop();
//                 if(q.empty()) break;
//                 element = q.front().first;
//                 index = q.front().second;
//             }
            
//             if(index - i >= k) {
//                 ans[i] = 0;
//             }
//             else {
//                 ans[i] = element;
//             }
//         }
        
//         return ans;
//     }
// };




// class Solution {
//   public:
//     vector<int> firstNegInt(vector<int>& arr, int k) {
//         // code here
//         vector<int> ans;
        
//         int n = arr.size();
        
//         if(k > n) return {-1};
        
//         for(int i = 0; i <= n - k; i++) {
//             for(int j = i; j < i + k; j++) {
//                 if(arr[j] < 0) {
//                     ans.push_back(arr[j]);
//                     break;
//                 }
//             }
//             if(ans.size() != i + 1) ans.push_back(0);
//         }
        
//         return ans;
//     }
// };