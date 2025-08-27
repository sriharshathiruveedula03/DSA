#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

vector<vector<int>> levelOrder(TreeNode* root) 
{
    vector<vector<int>> ans;

    if(root == NULL) return ans;

    queue<TreeNode*> q;
    q.push(root);

    while(!q.empty())
    {
        int n = q.size();
        vector<int> level;

        for(int i = 0; i < n; i++)
        {
            TreeNode* temp = q.front();
            q.pop();

            if(temp->left != NULL)
            {
                q.push(temp->left);
            }
            if(temp->right != NULL)
            {
                q.push(temp->right);
            }
            level.push_back(temp->val);
        }
        ans.push_back(level);           
    }
    return ans;     
}


//T.C -> O(n)
//S.C -> O(n)

int main() {
    // Create a sample tree:
    //     1
    //    / \
    //   2   3
    //  / \   \
    // 4   5   6
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(6);

    vector<vector<int>> result = levelOrder(root);

    // Print the result
    for (const auto& level : result) {
        for (int val : level) {
            cout << val << " ";
        }
        cout << endl;
    }

    // Clean up the allocated memory
    delete root->left->left;
    delete root->left->right;
    delete root->left;
    delete root->right->right;
    delete root->right;
    delete root;

 
    return 0;
}