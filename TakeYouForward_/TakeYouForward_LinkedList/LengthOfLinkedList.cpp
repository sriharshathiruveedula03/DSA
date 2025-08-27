#include <bits/stdc++.h>
using namespace std;

struct Node 
{
    int data;
    Node* next;

    Node(int data) 
    {
        this->data = data;
        this->next = nullptr;
    }
};

// Function to create a linked list from an array
Node* convertArr2LL(vector<int> &arr) 
{
    if (arr.empty()) return nullptr;

    Node* head = new Node(arr[0]);
    Node* mover = head;

    for (int i = 1; i < arr.size(); i++) 
    {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

// Function to find the length of the linked list
int lengthOfLinkedList(Node* head) 
{
    int cnt = 0;
    Node* temp = head;
    while (temp) 
    {
        temp = temp->next;
        cnt++;
    }
    return cnt;
}

int main() 
{
    vector<int> arr = {12, 5, 8, 7};

    // Create the linked list
    Node* head = convertArr2LL(arr);

    // Output the length of the linked list
    cout << lengthOfLinkedList(head) << endl;

    return 0;
}

// T.C -> O(n)
