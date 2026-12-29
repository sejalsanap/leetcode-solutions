class Solution {
    int n;
    int sum, target;

public:
    int lastStoneWeightII(vector<int>& stones) {
        n = stones.size();
        sum = accumulate(stones.begin(), stones.end(), 0);
        target = ceil(sum / 2.0);
        vector<vector<int>> dp(n, vector<int>(3001, INT_MAX));
        return dfs(0, 0, stones, dp);
    }
    int dfs(int i, int total, vector<int>& stones, vector<vector<int>>& dp) {
        if (total >= target || i >= n) {
            return abs(total - (sum - total));
        }
        if (dp[i][total] != INT_MAX) {
            return dp[i][total];
        }
        return dp[i][total] = min(dfs(i + 1, total, stones, dp),
                                  dfs(i + 1, total + stones[i], stones, dp));
    }
};