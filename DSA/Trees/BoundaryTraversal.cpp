#include <bits/stdc++.h>
using namespace std;

// Node structure
struct Node 
{
    int data;
    Node* left;
    Node* right;

    Node(int data)
    {
        this->data = data;
        left = right = NULL;
    }
};

// Check if a node is a leaf
bool isLeaf(Node* node) 
{
    if (node->left == NULL && node->right == NULL) 
    {
        // Node has no left or right children, so it is a leaf
        return true;
    }
    else 
    {
        // Node has at least one child, so it is not a leaf
        return false;
    }
}

// Add the left boundary nodes (excluding leaves) to the result
void addLeftBoundary(Node* root, vector<int>& res)
{
    Node* current = root->left;
    while (current) 
    {
        if ((isLeaf(current) == false)) 
        {
            res.push_back(current->data); // Only add non-leaf nodes
        }
        if (current->left != NULL) 
        {
            current = current->left;
        } 
        else 
        {
            current = current->right;
        }
    }
}

// Add the right boundary nodes (excluding leaves) to the result
void addRightBoundary(Node* root, vector<int>& res)
{
    Node* current = root->right;
    vector<int> temp;

    while (current) 
    {
        if ((isLeaf(current) == false)) 
        {
            temp.push_back(current->data); // Add non-leaf nodes to a temporary vector
        }
        if (current->right != NULL) 
        {
            current = current->right;
        } 
        else 
        {
            current = current->left;
        }
    }
    // Add the right boundary nodes in reverse order to the result
    for (int i = temp.size() - 1; i >= 0; i--) 
    {
        res.push_back(temp[i]);
    }
}

// Add all the leaf nodes to the result
void addLeaves(Node* root, vector<int>& res)
{
    if ((isLeaf(root) == true)) 
    {
        res.push_back(root->data);
        return;
    }
    if (root->left != NULL) 
    {
        addLeaves(root->left, res);
    }
    if (root->right != NULL) 
    {
        addLeaves(root->right, res);
    }
}

// Function to print the boundary traversal of a binary tree
vector<int> boundary(Node* root)
{
    vector<int> res;

    if (root == NULL) 
    {
        return res;
    }
    if (isLeaf(root) == false) 
    {
        res.push_back(root->data); // Add root if it's not a leaf
    }
    addLeftBoundary(root, res);  // Add left boundary
    addLeaves(root, res);        // Add leaf nodes
    addRightBoundary(root, res); // Add right boundary

    return res;
}

int main() 
{

    // Create a sample tree
    /*
            1
          /   \
         2     3
        / \   / \
       4   5 6   7
          / \
         8   9
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    root->left->right->left = new Node(8);
    root->left->right->right = new Node(9);

    // Call the boundary function and print the result
    vector<int> result = boundary(root);

    cout << "Boundary Traversal: ";
    for (int val : result) 
    {
        cout << val << " ";
    }
    return 0;
}


//Output Boundary Traversal: 1 2 4 8 9 6 7 3

/* 

In this case:

Left boundary: 1 2 4
Leaf nodes: 4 8 9 6 7
Right boundary (added in reverse): 3

*/