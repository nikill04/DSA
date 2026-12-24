/*
SPECIAL STACK: https://www.geeksforgeeks.org/problems/special-stack/1

Implement a class SpecialStack that supports following operations:

push(x) – Insert an integer x into the stack.
pop() – Remove the top element from the stack.
peek() – Return the top element from the stack. If the stack is empty, return -1.
getMin() – Retrieve the minimum element from the stack in O(1) time. If the stack is empty, return -1.
isEmpty() –  Return true if stack is empty, else false
There will be a sequence of queries queries[][]. The queries are represented in numeric form:

1 x : Call push(x)
2:  Call pop()
3: Call peek()
4: Call getMin()
5: Call isEmpty()
The driver code will process the queries, call the corresponding functions, and print the outputs of peek(), getMin(), isEmpty() operations.
You only need to implement the above five functions.

Examples:

Input: queries[][] = [[1, 2], [1, 3], [3], [2], [4], [1, 1], [4]]
Output: [3, 2, 1]
Explanation: 
push(2): Stack is [2]
push(3): Stack is [2, 3]
peek(): Top element is 3
pop(): Removes 3, stack is [2]
getMin(): Minimum element is 2
push(1): Stack is [2, 1]
getMin(): Minimum element is 1
Input: queries[][] = [[3], [4], [5], [1, 7], [4]]
Output: [-1, -1, true, 7]
Explanation:
peek(): Stack is empty, returns -1
getMin(): Stack is empty, returns -1
isEmpty(): true
push(7): Stack is [7]
getMin(): Minimum element is 7
Constraints:

1 ≤ queries.size() ≤ 105
1 ≤ queries[i].size() ≤ 2
1 ≤ queries[i][0] ≤ 5
0 ≤ x ≤ 109             */




class SpecialStack {
  public:
    stack<int> st;
    stack<int> minSt;

    SpecialStack() {
    }

    void push(int x) {
        st.push(x);

        if(minSt.empty() || x <= minSt.top()) {
            minSt.push(x);
        }
    }

    void pop() {
        if(st.empty()) return;

        if(st.top() == minSt.top()) {
            minSt.pop();
        }

        st.pop();
    }

    int peek() {
        if(st.empty()) return -1;

        return st.top();
    }

    bool isEmpty() {
        return st.empty();
    }

    int getMin() {
        if(minSt.empty()) return -1;

        return minSt.top();
    }
};