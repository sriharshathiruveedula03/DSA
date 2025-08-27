#include <bits/stdc++.h>
using namespace std;

struct Node 
{
    int data;
    Node* next;

    // Constructor with one argument
    Node(int data) 
    {
        this->data = data;
        this->next = nullptr;
    }

    // Constructor with two arguments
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

    while(temp != nullptr)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
Node* insertBeforeValue(Node* head, int el, int val)
{
    if (head == nullptr) 
    {
        cout << "not found" << endl;
        return head;
    }

    if (head->data == val) 
    {
        return new Node(el, head);
    }

    Node* temp = head;
    bool found = false;

    while (temp->next) 
    {
        if (temp->next->data == val) 
        {
            Node* x = new Node(el, temp->next);
            temp->next = x;
            found = true;
            break;
        }
        temp = temp->next;
    }
    if (!found) 
    {
        cout << "not found" << endl;
    }
    return head;
}

int main()
{
    vector<int> arr = {12, 5, 8, 7};
    Node* head = convertArr2LL(arr);

    // Attempt to insert 100 before 5
    head = insertBeforeValue(head, 100, 5);
    print(head);

    return 0;
}
