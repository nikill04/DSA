/*
BALANCED TREE CHECK: https://www.geeksforgeeks.org/problems/check-for-balanced-tree/1

Given a binary tree, determine if it is height-balanced. A binary tree is considered height-balanced if the absolute difference in heights of the left and right subtrees is at most 1 for every node in the tree.

Examples:

Input: root[] = [10, 20, 30, 40, 60]

   
Output: true
Explanation: The height difference between the left and right subtrees at all nodes is at most 1. Hence, the tree is balanced.
Input: root[] = [1, 2, 3, 4, N, N, N, 5]
   
Output: false
Explanation: The height difference between the left and right subtrees at node 2 is 2, which exceeds 1. Hence, the tree is not balanced.
Input: root[] = [1, 2, N, N, 3]
   
Output: false
Explanation: The height difference between the left and right subtrees at node 1 is 2, which exceeds 1. Hence, the tree is not balanced.
Constraints:
0 <= number of nodes <= 5000
- 104 <= node->data <= 104                              */





/* Structure of binary tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    bool isBalanced(Node* root) {
        // code here
        pair<bool, int> ans = balanceCheck(root);
        
        return ans.first;
    }
    
    pair<bool, int> balanceCheck(Node* root) {
        if(!root) return {true, -1};
        
        pair<bool, int> leftTree = balanceCheck(root -> left);
        pair<bool, int> rightTree = balanceCheck(root -> right);
        
        bool isCurrentBalanced = false;
        if(leftTree.first && rightTree.first) {
            if(abs(leftTree.second - rightTree.second) <= 1) isCurrentBalanced = true;
        }
        
        return {isCurrentBalanced, max(leftTree.second, rightTree.second) + 1};
    }
};


// class Solution {
//   public:
//     bool isBalanced(Node* root) {
//         // code here
//         if(!root) return true;
        
//         bool leftBalanced = isBalanced(root -> left);
//         bool rightBalanced = isBalanced(root -> right);
        
//         int leftTreeHeight = height(root -> left);
//         int rightTreeHeight = height(root -> right);
        
//         if(leftBalanced && rightBalanced) {
//             if(abs(leftTreeHeight - rightTreeHeight) <= 1) return true;
//         }
        
//         return false;
//     }
    
//     int height(Node * root) {
//         if(!root) return -1;
        
//         int leftHeight = height(root -> left);
//         int rightHeight = height(root -> right);
        
//         return max(leftHeight, rightHeight) + 1;
//     }
// };