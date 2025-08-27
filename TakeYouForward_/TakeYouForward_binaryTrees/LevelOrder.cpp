#include<bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
    Node (int data)
    {
        this->data = data;
        left = nullptr;
        right = nullptr;
    }
};




void displayPreOrder(Node* root)
{
    if(root == nullptr)
    {
        return;
    }
    cout<<root->data << " ";
    displayPreOrder(root->left);
    displayPreOrder(root->right);
}

int main(int argc, char const *argv[])
{
    Node* root = nullptr;


    return 0;
}



