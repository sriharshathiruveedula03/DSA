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
    Node(int data, Node* next) 
    {
        this->data = data;
        this->next = next;
    }
};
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
void print(Node* head)
{
    Node* temp = head;

    while(temp != NULL)
    {
        cout << temp->data<< " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
Node* insertHead(Node* head, int val)
{
    /* 
    Node* temp = new Node(val);
    temp->next = head;
    return temp;
    */
   
    return new Node(val, head);
}
int main()
{
    vector<int> arr = {12, 5, 8, 7};
    Node* head = convertArr2LL(arr);
    head = insertHead(head, 100);
    print(head);

    return 0;
}