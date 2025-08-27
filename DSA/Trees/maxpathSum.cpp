#include<bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;
    Node(int val) {
        this->val = val;
        left = right = NULL;
    }
};

// Helper function to find maximum path sum recursively
int maxPathHelper(Node* root, int& maxi) {
    // Base case: if node is null, return 0
    if(root == NULL) return 0;
    
    // Get maximum path sums from left and right subtrees
    // Take max with 0 to handle negative values
    int leftSum = max(0, maxPathHelper(root->left, maxi));
    int rightSum = max(0, maxPathHelper(root->right, maxi));

    // Update maximum path sum including current node
    maxi = max(maxi, leftSum + rightSum + root->val);

    // Return maximum path sum ending at current node
    return max(leftSum, rightSum) + root->val;
}

// Function to find maximum path sum in binary tree
int maxPathSum(Node* root) {
    int maxi = INT_MIN;
    maxPathHelper(root, maxi);
    return maxi;
}

int main() {
    // Create a sample binary tree
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    // Calculate and print maximum path sum
    cout << "The maximum path sum is : " << maxPathSum(root) << endl;

    // Clean up memory
    // Note: Should add proper memory deallocation in production code
    
    return 0;
}
