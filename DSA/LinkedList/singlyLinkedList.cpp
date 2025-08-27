#include <bits/stdc++.h>
using namespace std;

class Node
{
    public:
    int data;
    Node* next;

    Node(int data)
    {
        this->data = data;
        this->next = nullptr;
    }
    ~Node()
    {
        int data = this->data;
        if(this->next != nullptr)
        {
            delete next;
            this->next = nullptr;
        }
        cout << "Memory is free for node with data " << data << endl;
    }
};
void insertAtHead(Node* &head, int d)
{
    Node* temp = new Node(d);
    temp->next = head;
    head = temp;
}
void insertAtTail(Node* &tail, int d)
{
    Node* temp = new Node(d);
    tail->next = temp;
    tail = tail->next;
}
void print(Node* &head)
{
    Node* temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}
void insertAtPosition(Node* &tail, Node* &head, int position ,int d)
{
    if(position == 1)
    {
        insertAtHead(head, d);
        return;
    }
    Node* temp = head;
    int count = 1;
    while (count < position - 1)
    {
        temp = temp->next;
        count++;
    }
    if(temp ->next == nullptr)
    {
        insertAtTail(tail, d);
        return;
    }
    Node* nodeToInsert = new Node(d);
    nodeToInsert->next = temp->next;
    temp->next = nodeToInsert;    
}
void deleteNode(int position, Node* & head) 
{ 
    //deleting first or start node
    if(position == 1) 
    {
        Node* temp = head;
        head = head -> next;
        //memory free start ndoe
        temp -> next = NULL;
        delete temp;
    }
    else
    {
        //deleting any middle node or last node
        Node* curr = head;
        Node* prev = NULL;

        int cnt = 1;
        while(cnt < position)
        {
            prev = curr;
            curr = curr -> next;
            cnt++;
        }
        prev -> next = curr -> next;
        curr -> next  = NULL;
        delete curr;
    }
}
int main()
{
    Node* node1 = new Node(10);
    
    Node* head = node1;
    Node* tail = node1;
    print(head);

    insertAtTail(tail , 12);
    print(head);

    insertAtTail(tail, 15);
    print(head);

    insertAtPosition(tail, head , 4, 22);
    print(head);


    cout<<"head "<<head->data<<endl;
    cout<<"tail "<<tail->data<<endl;


    deleteNode(1, head);
    print(head);

    return 0;
}