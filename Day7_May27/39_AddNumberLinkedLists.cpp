/*
ADD NUMBER LINKED LISTS: https://www.geeksforgeeks.org/problems/add-two-numbers-represented-by-linked-lists/1

Given the head of two singly linked lists num1 and num2 representing two non-negative integers. The task is to return the head of the linked list representing the sum of these two numbers.

For example, num1 represented by the linked list : 1 -> 9 -> 0, similarly num2 represented by the linked list: 2 -> 5. Sum of these two numbers is represented by 2 -> 1 -> 5.

Note: There can be leading zeros in the input lists, but there should not be any leading zeros in the output list.

Examples:

Input: num1 = 4 - > 5, num2 = 3 -> 4 -> 5
Output:  3 -> 9 -> 0
 
Explanation: Given numbers are 45 and 345. There sum is 390.
Input: num1 = 0 -> 0 -> 6 -> 3, num2 = 0 -> 7 
Output: 7 -> 0 
 
Explanation: Given numbers are 63 and 7. There sum is 70.
Constraints:
1 <= size of both linked lists <= 106
0 <= elements of both linked lists <= 9                     */





/* node for linked list:

struct Node {
    int data;
    struct Node* next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};

*/

/*
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    Node* addTwoLists(Node* head1, Node* head2) {
        // code here
        while(head1 && head1 -> data == 0) {
            head1 = head1 -> next;
        }
        while(head2 && head2 -> data == 0) {
            head2 = head2 -> next;
        }
        
        if(!head1 && !head2) return new Node(0);
        if(!head1) return head2;
        if(!head2) return head1;
        
        Node* reversedHead1 = reverseList(head1);
        Node* reversedHead2 = reverseList(head2);
        
        // Node* newListHead = new Node(-1);
        Node* newListHead = NULL;
        
        int carry = 0;
        while(reversedHead1 || reversedHead2 || carry) {
            int value = carry;
            
            if(reversedHead1) value += reversedHead1 -> data;
            if(reversedHead2) value += reversedHead2 -> data;
            
            carry = value / 10;
            Node* node = new Node(value % 10);
            
            // node -> next = newListHead -> next;
            // newListHead -> next = node;
            node -> next = newListHead;
            newListHead = node;
            
            if(reversedHead1) reversedHead1 = reversedHead1 -> next;
            if(reversedHead2) reversedHead2 = reversedHead2 -> next;
        }
        
        
        // return newListHead -> next;
        return newListHead;
    }
    
    Node* reverseList(Node* head) {
        if(!head || !(head -> next)) return head;
        
        Node* reversedHead = reverseList(head -> next);
        
        head -> next -> next = head;
        head -> next = NULL;
        
        return reversedHead;
    }

    // Node* reverseList(Node* head) {
    //     Node* prev = nullptr;

    //     while(head) {
    //         Node* next = head -> next;

    //         head -> next = prev;
    //         prev = head;
    //         head = next;
    //     }

    //     return prev;
    // }
};