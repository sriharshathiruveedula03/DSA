#include<bits/stdc++.h>
using namespace std;

struct Node
{
    int val;
    Node* left;
    Node* right;
    Node(int val)
    {
        this->val = val;
        left = right = NULL;
    }
};
void rightsidehelp(Node* root, int level, vector<int>& res)
{
    if(root == NULL) return;
    
    if(res.size() == level) res.push_back(root->val);
    
    rightsidehelp(root->right , level + 1 , res);
    rightsidehelp(root->left , level + 1, res);
}
vector<int> rightsideview(Node* root)
{
    vector<int> res;
    rightsidehelp(root, 0, res);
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

    vector<int> res = rightsideview(root);

    cout << "Right Side View of the Tree is : " << endl;

    for(int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
    cout << endl;

    return 0;
}