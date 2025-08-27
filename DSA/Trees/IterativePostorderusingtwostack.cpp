vector<int> IterativePostorderTraversal(Node* root)
{
    vector<int> res;
    stack<Node*> st1, st2;
    st1.push(root);

    if(root == NULL) return res;

    while(!st1.empty())
    {
        root = st1.top();
        st1.pop();

        st2.push(root);

        if(root->left != NULL)
        {
            st1.push(root->left);
        }
        if(root->right != NULL)
        {
            st1.push(root->right);
        }
    }
    while(!st2.empty())
    {
        res.push_back(st2.top()->value);
        st2.pop();
    }
    return res;
}


//T.C -> O(n)
//S.C -> O(2n)