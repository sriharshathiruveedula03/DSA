
void bfs(int row , int col , vector<vector<int>>& vis, vector<vector<char>>& gride)
{
    int n = gride.size();
    int m = gride[0].size();

    vis[row][col] = 1;
    queue<pair<int, int>> q;
    q.push({row, col});

    while(!q.empty())
    {
        int row = q.front().first;
        int col = q.front().second;
        q.pop();

        for(int delrow = -1; delrow <= 1; delrow++)
        {
            for(int delcol = -1; delcol <= 1; delcol++)
            {
                int nrow = row + delrow;
                int ncol = col + delcol;

                if(nrow >= 0 && ncol >= 0 && nrow < n && ncol < m && gride[nrow][ncol] == '1' && !vis[nrow][ncol])
                {
                    vis[nrow][ncol] = 1;
                    q.push({nrow , ncol});
                }
            }
        }
    }
}
int numsIslands(vector<vector<char>> gride)
{
    int n = gride.size();
    int m = gride[0].size();

    vector<vector<int>> vis(n, vector<int>(m, 0));

    int count = 0;

    for(int row = 0; row < n; row++)
    {
        for(int col = 0; col < m; col++)
        {
            if(!vis[row][col] && gride[row][col] == '1')
            {
                count++;
                bfs(row, col, vis, gride);
            }
        }
    }
    return count;
}