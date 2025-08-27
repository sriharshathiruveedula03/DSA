
vector<int> topview(Node* root)
{
    vector<int> ans;
    if(root == NULL) return ans;

    map<int, int> mp;

    queue<pair<Node*, int>> q; // Node , Level
	q.push({root, 0});
    
    while(!q.empty())
    {
        auto it = q.front();
        q.pop();


        Node* temp = it.first;
        int level = it.second;

        if(mp.find(level) == mp.end())
        {
            mp[level] = temp->data;
        }
        if(temp->left != NULL)
        {
            q.push({temp->data, level - 1});
        }
        if(temp->right != NULL)
        {
            q.push({temp->data , level + 1});
        }
        for(auto x : mp)
        {
            ans.push_back(x.second);
        }
        return ans;
    }
}