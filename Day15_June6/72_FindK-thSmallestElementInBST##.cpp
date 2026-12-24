/*
FIND K-th SMALLEST ELEMENT IN BST: https://www.naukri.com/code360/problems/find-k-th-smallest-element-in-bst_1069333

Given a binary search tree and an integer ‘K’. Your task is to find the ‘K-th’ smallest element in the given BST( binary search tree).

BST ( binary search tree) -

If all the smallest nodes on the left side and all the greater nodes on the right side of the node current node.

Example -


Order of elements in increasing order in the given BST is - { 2, 3, 4, 5, 6, 7, 8, 10 }

Suppose given ‘K = 3’ then 3rd smallest element is ‘4’.

Suppose given ‘K = 8’ then 8th smallest element is ‘10’.

Note:
1. You are not required to print the output explicitly, it has already been taken care of. Just implement the function and return the ‘K-th’ smallest element of BST.
2. You don’t need to return ‘K-th’ smallest node, return just value of that node. 
3. If ‘K-th’ smallest element is not present in BST then return -1.
Detailed explanation ( Input/output format, Notes, Images )
Sample Input 1:
2
3
3 1 4 -1 -1 -1 5 -1 -1
4
5 2 -1 -1 4 3 -1 -1 -1
Sample output 1:
4   
5
Explanation of sample input 1:
Test case 1:

Order of elements in the increasing order in the given BST is - { 1, 3, 4, 5 }.
‘K = 3’, so the 3’rd smallest element is ‘4’, return ‘4’.

Test case 2:

Order of elements in increasing order in the given BST is - { 2, 3, 4, 5 }.
‘K=4’, so the 4’rd smallest element is ‘5’, return ‘5’.
Sample Input 2:
2
1
3 2 -1 1 -1 -1 -1
4
3 1 4 -1 -1 -1 -1
Sample output 2:
1
-1                                      */



#include <bits/stdc++.h> 
/*************************************************************
 
    Following is the Binary Tree node structure

    class BinaryTreeNode 
    {
    public : 
        T data;
        BinaryTreeNode<T> *left;
        BinaryTreeNode<T> *right;

        BinaryTreeNode(T data) {
            this -> data = data;
            left = NULL;
            right = NULL;
        }
    };

*************************************************************/

// int helperInorder(BinaryTreeNode<int>* root, int k, int & count) {
//     if(root == NULL) return -1;

//     int left = helperInorder(root -> left, k, count);
//     if(left != -1) return left;
//     count++;
//     if(count == k) return root -> data;
    
//     int right = helperInorder(root -> right, k, count);
//     return right;
// }

BinaryTreeNode<int>* helperInorder(BinaryTreeNode<int>* root, int k, int & count) {
    if(!root) return root;

    BinaryTreeNode<int>* left = helperInorder(root -> left, k, count);
    if(left) return left;

    count++;
    if(count == k) return root;
    
    BinaryTreeNode<int>* right = helperInorder(root -> right, k, count);
    return right;
}

int kthSmallest(BinaryTreeNode<int>* root, int k) {
    // Write your code here.

    // You can simply travel through inorder traversal and store all the elements in an array and do it.

    // OR, to reduce space complexity
    int count = 0;
    BinaryTreeNode<int>* ans = helperInorder(root, k, count);
    return ans ? ans -> data : -1;
}


/*
Step 1: Base case:
    if(!root) return root;

    If the current node is NULL, return NULL.
    Here, returning NULL essentially means the kth smallest node has not been found in this subtree.


Step 2: Explore the left subtree:
    BinaryTreeNode<int>* left = helperInorder(root -> left, k, count);
    if(left) return left;

    First, we recursively traverse the left subtree.
    There are two possible outcomes:
        - left == NULL: We haven't found the kth smallest node. Continue traversing.
        - left != NULL: We have already found the kth smallest node somewhere in the left subtree. Immediately return that node.
    This is the most important part of the code. If the answer has already been found, why should we continue visiting other nodes?


Step 3: Visit the current node
    count++;
    if(count == k) return root;

    After completing the left subtree without finding the answer, we visit the current node.
    We increment count because we have encountered the next smallest element.
    If count == k, the current node itself is our answer.


Step 4: Explore the right subtree
    BinaryTreeNode<int>* right = helperInorder(root -> right, k, count);
    return right;

    If neither the left subtree nor the current node contains the answer, we search the right subtree.
    Whatever the right subtree returns, we simply return it to our caller.
    We don't need an additional if(right) condition because there is nothing else left to do in this function.       */