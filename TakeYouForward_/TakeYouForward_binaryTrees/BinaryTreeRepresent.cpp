#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int data) {
        this->data = data;
        left = right = NULL;
    }
};
Node* createbinarytree(Node* root, int data) {
    if (root == NULL) {
        return new Node(data);
    }
    if (data < root->data) {
        root->left = createbinarytree(root->left, data);
    } else {
        root->right = createbinarytree(root->right, data);
    }
    return root;
}
void display(Node* root) {
    if (root == NULL) {
        return;
    }
    cout << root->data << " ";
    display(root->left);
    display(root->right);
    // It is using Pre Order to Display the Tree
}
int main() 
{
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(5);

    cout << "Display The Tree : ";
    display(root);
    cout << endl;

    return 0;
}