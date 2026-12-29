class Solution {
    int m, n;

public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        m = matrix.size();
        n = matrix[0].size();
        int minsum = INT_MAX;
        vector<vector<int>> dp(m, vector(n, INT_MAX));
        for (int i = 0; i <= 0; i++) {
            for (int j = 0; j < n; j++) {
                int currsum = solve(i, j, matrix, dp);
                minsum = min(minsum, currsum);
            }
        }
        return minsum;
    }
    int solve(int i, int j, vector<vector<int>>& matrix,
              vector<vector<int>>& dp) {
        int currsum = 0;
        if (i < 0 || j < 0 || i >= m || j >= n) {
            return INT_MAX;
        }
        if (i == m - 1)
            return matrix[i][j];

        if (dp[i][j] != INT_MAX) {
            return dp[i][j];
        }

        // first choice
        int down = solve(i + 1, j, matrix,dp); // 7 , 13 , 8

        // diag left
        int diagleft = solve(i + 1, j - 1, matrix,dp); // intmax, intmax, 7

        // diag right
        int diagright = solve(i + 1, j + 1, matrix,dp); // 8, 9

        return dp[i][j] = matrix[i][j] + min({down, diagleft, diagright});
    }
};