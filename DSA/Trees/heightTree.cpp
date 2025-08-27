int maxHeight(Node* root)
{
    if(root == NULL)
    {
        return -1;
    }
    int lh = maxHeight(root->left);
    int rh = maxHeight(root->right);

    return 1 + max(lh , rh);
}
