bool searchInBST(Node<int> *root, int target)
{
    if(root == NULL)
    {
        return false;
    }
    if(root->data == target)
    {
        return true;
    }
    if(root->data > target)
    {
        return searchInBST(root->left , target);
    }
    else
    {
        return searchInBST(root->right , target);
    }
}

//------------------------------------------------------------------

bool searchInBST(Node<int> *root, int target)
{
    Node<int>* temp = root;
    while(temp != NULL)
    {
        if(root->data == target)
        {
            return true;
        }
        if(temp->data > target)
        {
            temp = temp->left;
        }
        else
        {
            temp = temp->right;
        }
    }
    return false;
}