#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data)
    {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};
Node* insertIntoBST(Node* &root , int data)
{
    if(root == NULL)
    {
        root = new Node(data);
        return root;
    }

    if(data < root->data)
    {
        root->left = insertIntoBST(root->left , data);
    }
    else
    {
        root->right = insertIntoBST(root->right , data);
    }
    return root;
}
void takeInput(Node* &root)
{
    int data;
    cin>>data;

    while(data != -1)
    {
        insertIntoBST(root, data);
        cin>>data;
    }
}
void inorder(Node* root)
{
    if(root == NULL)
    {
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
Node* minValue(Node* root)
{
    Node* temp = root;

    while(temp->left != NULL)
    {
        temp = temp->left;
    }
    return temp;
}
Node* maxValue(Node* root)
{
    Node* temp = root;

    while(temp->right != NULL)
    {
        temp = temp->right;
    }
    return temp;
}
int main()
{
    Node* root = NULL;

    cout<<"Enter data to create BST"<<endl;
    takeInput(root);

    cout<<"Printing InOrder "<<endl;
    inorder(root);

    cout<<endl;

    cout<<"Min value is "<< minValue\(root) -> data << endl;

    cout<<"Max value is "<< maxValue(root) -> data << endl;


    return 0;
}

// 50 20 70 10 30 90 110 -1