
bool isSymmetricHelp(NOde* root1, Node* root2)
{
    if(root1 == NULL && root2 == NULL) return true;
    if(root1 == NULL || root2 == NULL) return false;

    if(root1->val != root2->val) return false;

    return (root1->val == root2->val) && isSymmetricHelp(root1->left , root2->right) && isSymmetrichelp(root1->left , root2->right);

}

bool isSymmetric(Node* root)
{
    if(root == NULL)
    {
        return true;
    }
    return isSymmetricHelp(root->left, root->right);
}