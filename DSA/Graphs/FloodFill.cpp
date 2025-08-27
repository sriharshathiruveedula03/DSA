
void dfs(int row, int col, vector<vector<int>>& ans, vector<vector<int>>& image, int newColor, int delrow[], int delcol[], int iniColor)
{
    // Update the current cell with the new color
    ans[row][col] = newColor;

    int n = image.size();
    int m = image[0].size();

    // Explore all four directions
    for (int i = 0; i < 4; i++)
    {
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];

        // Check if the new position is within bounds and matches the initial color
        if (nrow >= 0 && ncol >= 0 && nrow < n && ncol < m && image[nrow][ncol] == iniColor && ans[nrow][ncol] != newColor)
        {
            dfs(nrow, ncol, ans, image, newColor, delrow, delcol, iniColor);
        }
    }
}
vector<vector<int>> floodFill(vector<vector<int>> image, int sr, int sc, int newColor) 
{
    int iniColor = image[sr][sc];

    // If the initial color is already the new color, no need to change
    if (iniColor == newColor) return image;

    vector<vector<int>> ans = image;

    // Directions for moving up, right, down, left
    int delrow[] = {-1, 0, 1, 0};
    int delcol[] = {0, 1, 0, -1};

    // Start DFS from the given source cell
    dfs(sr, sc, ans, image, newColor, delrow, delcol, iniColor);

    return ans;
}