#include<bits/stdc++.h>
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

Node* convertArr2LL(vector<int> &arr) 
{
    if (arr.empty()) return nullptr; // Handle empty array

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

int main() 
{
    vector<int> arr = {12, 5, 8, 7};

    Node* head = convertArr2LL(arr);

    cout<< head->data<< endl;

    cout<< endl;


    // Output the linked list
    Node* current = head;
    while (current) 
    {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;

    return 0;
}






/* 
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

Node* convertArr2LL(vector<int> &arr)
{
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i = 1; i < arr.size(); i++)
    {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}


int main()
{
    vector<int> arr = {12, 5 , 8 , 7};

    Node* head = convertArr2LL(arr);

    cout<< head->data << endl;

    return 0;
}

*/