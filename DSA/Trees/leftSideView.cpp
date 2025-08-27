
void leftsidehelp(Node* root, int level, vector<int>& res)
{
    if(root == NULL)
    {
        return;
    }
    if(res.size() == level)
    {
        res.push_back(root->val);
    }
    
    leftsidehelp(root->left , level + 1, res);
    leftsidehelp(root->right , level + 1 , res);
}
vectot<int> leftsideview(Node* root)
{
    vector<int> res;
    leftsidehelp(root, 0, res);
    return res;
}
