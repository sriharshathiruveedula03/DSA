vector<vector<int>> iterativeInorderTraversal(Node* root)
{
    vector<int> res;
    stack<Node*> st;
    Node* temp = root;

    while(true)
    {
        if(temp != NULL)
        {
            st.push(temp);
            temp = tmep->left;
        }
        else
        {
            if(st.empty() == true) break;
            temp = st.top();
            st.pop();
            res.push_back(temp->val);
            temp = temp->right;
        }
    }
    return res;
}

//T.C -> O(n)
//S.C -> O(n)