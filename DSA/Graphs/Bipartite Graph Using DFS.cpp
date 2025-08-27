
bool dfs(int node, int col, int color[], vector<int>& adj[])
{
    color[node] = col;

    for(auto it : ad[node])
    {
        if(color[it] == -1)
        {
            if(dfs(it, !col, color, adj) == false)
            {
                return false;
            }
            else if(color[it] == col)
            {
                return false;
            }
        }
    }
    return true;
}
bool Isbipartite(int V , vector<int> adj[])
{
    int color[V];

    for(int i = 0; i < V; i++)
    {
        color[i] = -1;
    }
    
    for(int i = 0; i < V; i++)
    {
        if(color[i] == -1)
        {
            if(dfs(i, 0, adj, color) == false)
            {
                return false;
            }
        }
    }
    return true;
}

// T.C:- O(V + 2E)
// S.C:- O(V)