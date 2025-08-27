#include <bits/stdc++.h>
#include <queue>
#include <map>
#include <iostream>
using namespace std;

// Node structure for binary tree
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

vector<int> bottomView(Node* root) {
    vector<int> ans;
    if(root == NULL) return ans;
    
    map<int, int> mp;
    queue<pair<Node*, int>> q;
    q.push({root, 0});

    while(!q.empty()) {
        auto it = q.front();
        q.pop();
        
        Node* temp = it.first;
        int level = it.second;
        mp[level] = temp->data;

        if(temp->left != NULL) 
            q.push({temp->left, level - 1});
        
        if(temp->right != NULL) 
            q.push({temp->right, level + 1});
    }
    for(auto x : mp) {
        ans.push_back(x.second);
    }
    return ans;
}

// Driver code
int main() {
    // Create a binary tree
    Node* root = new Node(20);
    root->left = new Node(8);
    root->right = new Node(22);
    root->left->left = new Node(5);
    root->left->right = new Node(3);
    root->right->right = new Node(25);
    root->left->right->left = new Node(10);
    root->left->right->right = new Node(14);
    
    // Get bottom view
    vector<int> result = bottomView(root);
    
    // Print bottom view
    cout << "Bottom view of the binary tree is: ";
    for(int i : result) {
        cout << i << " ";
    }
    return 0;
}