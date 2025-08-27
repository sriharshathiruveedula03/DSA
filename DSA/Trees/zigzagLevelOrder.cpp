
vector<vector<int>> zigzagLevelOrder(Node* root) 
{
    vector<vector<int>> result;
    if (root == NULL) 
    {
        return result;
    }

    queue<Node*> q;
    q.push(root);

    bool leftToRight = true;

    while (!q.empty()) 
    {
        int n = q.size();
        vector<int> row(n);

        for (int i = 0; i < n; i++) 
        {
            Node* temp = q.front();
            q.pop();

            int index;
            
            if (leftToRight == true) 
            {
                index = i;  // Left to right: insert elements in increasing order
            } 
            else 
            {
                index = n - i - 1;  // Right to left: insert elements in reverse order
            }

            row[index] = temp->val;

            if (temp->left) 
            {
                q.push(temp->left);
            }
            if (temp->right) 
            {
                q.push(temp->right);
            }
        }
        if (leftToRight == true) 
        {
            // Currently traversing left-to-right, change it for the next level
            leftToRight = false;
        } 
        else if (leftToRight == false) 
        {
            // Currently traversing right-to-left, change it for the next level
            leftToRight = true;
        }
        result.push_back(row);
    }
    return result;
}