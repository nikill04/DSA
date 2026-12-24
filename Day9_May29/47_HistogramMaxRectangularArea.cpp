/*
HISTOGRAM MAX RECTANGULAR AREA: https://www.geeksforgeeks.org/problems/maximum-rectangular-area-in-a-histogram-1587115620/1

You are given a histogram represented by an array arr, where each element of the array denotes the height of the bars in the histogram. All bars have the same width of 1 unit.

Your task is to find the largest rectangular area possible in the given histogram, where the rectangle can be formed using a number of contiguous bars.

Examples:

Input: arr[] = [60, 20, 50, 40, 10, 50, 60]
 Largest-Rectangular-Area-in-a-Histogram
Output: 100
Explanation: We get the maximum by picking bars highlighted above in green (50, and 60). The area is computed (smallest height) * (no. of the picked bars) = 50 * 2 = 100.
Input: arr[] = [3, 5, 1, 7, 5, 9]
Output: 15
Explanation:  We get the maximum by picking bars 7, 5 and 9. The area is computed (smallest height) * (no. of the picked bars) = 5 * 3 = 15.
Input: arr[] = [3]
Output: 3
Explanation: In this example the largest area would be 3 of height 3 and width 1.
Constraints:
1 ≤ arr.size() ≤ 105
0 ≤ arr[i] ≤ 104             */


class Solution {
  public:
    int getMaxArea(vector<int> &arr) {
        // code here
        
        int n = arr.size();
        
        vector<int> vec1(n);
        vector<int> vec2(n);
        
        stack<pair<int, int>> st1;
        stack<pair<int, int>> st2;
        
        for(int i = n - 1; i >= 0; i--) {
            while(!st1.empty() && arr[i] <= st1.top().first) {
                st1.pop();
            }
            
            if(st1.empty()) {
                vec1[i] = n - i;
            }
            else {
                vec1[i] = st1.top().second - i;
            }
            
            st1.push({arr[i], i});
        }
        
        for(int i = 0; i < n; i++) {
            while(!st2.empty() && arr[i] <= st2.top().first) {
                st2.pop();
            }
            
            if(st2.empty()) {
                vec2[i] = i;
            }
            else {
                vec2[i] = i - st2.top().second - 1;
            }
            
            st2.push({arr[i], i});
        }
        
        vector<int> vec3(n);
        for(int i = 0; i < n; i++) {
            vec3[i] = (vec1[i] + vec2[i]) * arr[i];
        }
        
        return *max_element(vec3.begin(), vec3.end());
        
    }
};