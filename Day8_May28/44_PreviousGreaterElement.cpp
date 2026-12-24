/*
PREVIOUS GREATER ELEMENT: https://www.geeksforgeeks.org/previous-greater-element/


Given an array of distinct elements, find previous greater element for every element. If previous greater element does not exist, print -1.

Examples: 

Input : arr[] = {10, 4, 2, 20, 40, 12, 30}
Output :         -1, 10, 4, -1, -1, 40, 40

Input : arr[] = {10, 20, 30, 40}
Output :        -1, -1, -1, -1

Input : arr[] = {40, 30, 20, 10}
Output :        -1, 40, 30, 20      */




class Solution {
  public:
    vector<int> preGreaterEle(vector<int>& arr) {
        //  code here
        
        int n = arr.size();
        
        vector<int> ans(n);
        stack<int> st;
        
        for(int i = 0; i < n; i++) {
            while(!st.empty() && arr[i] >= st.top()) {
                st.pop();
            }
            
            if(st.empty()) {
                ans[i] = -1;
            }
            else {
                ans[i] = st.top();
            }
            
            st.push(arr[i]);
        }
        
        return ans;
    }
};