#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(NULL), right(NULL) {}
};

bool isLeaf(Node* root) {
    return (root->left == NULL && root->right == NULL);
}

void addLeftBoundary(Node* root, vector<int>& res) {
    Node* curr = root->left;
    while (curr) {
        if (!isLeaf(curr)) res.push_back(curr->data);
        if (curr->left) curr = curr->left;
        else curr = curr->right;
    }
}

void addRightBoundary(Node* root, vector<int>& res) {
    Node* curr = root->right;
    vector<int> ans;
    while (curr) {
        if (!isLeaf(curr)) ans.push_back(curr->data);
        if (curr->right) curr = curr->right;
        else curr = curr->left;
    }
    for (int i = ans.size() - 1; i >= 0; i--) {
        res.push_back(ans[i]);
    }
}

void addLeaves(Node* root, vector<int>& res) {
    if (root == NULL) return;
    if (isLeaf(root)) {
        res.push_back(root->data);
        return;
    }
    if (root->left) addLeaves(root->left, res);
    if (root->right) addLeaves(root->right, res);
}

vector<int> printBoundary(Node* root) {
    vector<int> res;
    if (root == NULL) return res;

    if (!isLeaf(root)) res.push_back(root->data); // Add root if it's not a leaf
    addLeftBoundary(root, res);                  // Add left boundary
    addLeaves(root, res);                        // Add leaf nodes
    addRightBoundary(root, res);                 // Add right boundary

    return res;
}

int main() 
{
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    vector<int> boundary = printBoundary(root);
    
    cout << "Boundary Traversal: ";
    for (int val : boundary){
        cout << val << " ";
    }
    return 0;
}