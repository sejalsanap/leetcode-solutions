class Solution {
    int m, n;

public:
    int numIslands(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();
        int island = 0;
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '1' && !vis[i][j]) {
                    bfs(i, j, grid, vis);
                    island++;
                }
            }
        }
        return island;
    }
    int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    void bfs(int row, int col, vector<vector<char>>& grid,
             vector<vector<bool>>& vis) {
        queue<pair<int, int>> q;
        q.push({row, col});
        vis[row] [col] = true;

        while (!q.empty()) {
            auto curr = q.front();
            q.pop();
            int r = curr.first;
            int c = curr.second;

            for (int i = 0; i < 4; i++) {
                int nr = r + directions[i][0];
                int nc = c + directions[i][1];

                if (nr >= 0 && nr < m && nc >= 0 && nc < n) {
                    if (grid[nr][nc] == '1' && !vis[nr][nc]) {
                        q.push({nr, nc});
                        vis[nr][nc] = true;
                    }
                }
            }
        }
    }
};