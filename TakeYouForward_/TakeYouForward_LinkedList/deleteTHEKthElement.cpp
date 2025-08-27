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
Node* removehead(Node* head)
{
    if(head == NULL) return head;

    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}
Node* removetail(Node* head)
{
    if(head == NULL || head->next == NULL) return NULL;

    Node* temp = head;

    while(temp->next->next != NULL)
    {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;

    return head;
}
Node* removesK(Node* head , int k)
{
    if(head == NULL) return head;

    if(k == 1)
    {
        Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    int cnt = 0;
    Node* temp = head;
    Node* prev = NULL;
    while (temp)
    {
        cnt++;
        if(cnt == k)
        {
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;    
}
int main()
{
    vector<int> arr = {12, 43 , 53, 34};
    Node* head = convertArr2LL(arr);
    head = removesK(head , 2);
    print(head);
    return 0;
}