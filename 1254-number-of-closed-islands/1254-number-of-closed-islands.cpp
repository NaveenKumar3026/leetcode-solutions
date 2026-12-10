class Solution {
public:

    int rows, cols;

    void dfs(vector<vector<int>>& grid, int r, int c) {

        if (r < 0 || c < 0 || r >= rows || c >= cols ||
            grid[r][c] == 1) {
            return;
        }

        grid[r][c] = 1;

        dfs(grid, r + 1, c); 
        dfs(grid, r - 1, c); 
        dfs(grid, r, c + 1); 
        dfs(grid, r, c - 1); 
    }

    int closedIsland(vector<vector<int>>& grid) {

        rows = grid.size();
        cols = grid[0].size();

        for (int j = 0; j < cols; j++) {
            if (grid[0][j] == 0) {
                dfs(grid, 0, j);
            }

            if (grid[rows - 1][j] == 0) {
                dfs(grid, rows - 1, j);
            }
        }

        for (int i = 0; i < rows; i++) {
            if (grid[i][0] == 0) {
                dfs(grid, i, 0);
            }

            if (grid[i][cols - 1] == 0) {
                dfs(grid, i, cols - 1);
            }
        }

        int res = 0;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {

                if (grid[i][j] == 0) {
                    res++;

                    dfs(grid, i, j);
                }
            }
        }

        return res;
    }
};