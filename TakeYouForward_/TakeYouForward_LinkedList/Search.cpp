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

// Function to check if a value is present in the linked list
int checkIfPresent(Node* head, int val)
{
    Node* temp = head;
    while (temp)
    {
        if (temp->data == val) 
        {
            return 1; // Value found
        }
        temp = temp->next; // Move to the next node
    }
    return 0; // Value not found
}

int main() 
{
    vector<int> arr = {12, 5, 8, 7};

    // Create the linked list
    Node* head = convertArr2LL(arr);

    // Check if value 5 is present in the linked list
    cout << checkIfPresent(head, 5) << endl;

    return 0;
}

// T.C -> O(n)
