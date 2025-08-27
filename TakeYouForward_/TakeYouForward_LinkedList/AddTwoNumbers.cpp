#include <bits/stdc++.h>
using namespace std;

struct Node 
{
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};
Node* addTwoNumbers(Node* head1, Node* head2)
{
    Node* dummyHead = new Node(-1);
    Node* curr = dummyHead;
    Node* temp1 = head1;
    Node* temp2 = head2;

    int carry = 0;

    while(temp1 != NULL || temp2 != NULL)
    {
        int sum = carry;

        if(temp1) sum += temp1->data;
        if(temp2) sum += temp2->data;

        Node* newNode = new Node(sum % 10);
        carry = sum / 10;

        curr->next = newNode;
        curr = curr->next;

        if(temp1) temp1 = temp1->next;
        if(temp2) temp2 = temp2->next; 
    }
    if(carry)
    {
        Node* newNode = new Node(carry);
        curr->next = newNode;
    }
    return dummyHead->next;
}

void printList(Node* head) 
{
    while(head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() 
{
    // First number: 243 (3->4->2)
    Node* head1 = new Node(3);
    head1->next = new Node(4);
    head1->next->next = new Node(2);

    // Second number: 564 (4->6->5)
    Node* head2 = new Node(4);
    head2->next = new Node(6);
    head2->next->next = new Node(5);

    Node* result = addTwoNumbers(head1, head2);
    printList(result);
    
    return 0;
}