/*
SORT A STACK: https://www.geeksforgeeks.org/problems/sort-a-stack/1

Given a stack, the task is to sort it such that the top of the stack has the greatest element.

Example 1:

Input:
Stack: 3 2 1
Output: 3 2 1
Example 2:

Input:
Stack: 11 2 32 3 41
Output: 41 32 11 3 2
Your Task: 
You don't have to read input or print anything. Your task is to complete the function sort() which sorts the elements present in the given stack. (The sorted stack is printed by the driver's code by popping the elements of the stack.)

Expected Time Complexity: O(N*N)
Expected Auxilliary Space: O(N) recursive.

Constraints:
1<=N<=100                                              */





class Solution {
  public:
    void sortStack(stack<int> &st) {
        // code here
        
        if(st.size() == 0) return;
        
        int p = st.top();
        st.pop();
        
        sortStack(st);
        
        helper(st, p);
    }
    
    void helper(stack<int> & st, int n) {
        if(st.size() == 0 || n >= st.top()) {
            st.push(n);
            return;
        }
        
        int a = st.top();
        st.pop();
        
        helper(st, n);
        
        st.push(a);
    }
};
