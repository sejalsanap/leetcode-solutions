class Solution {
    int n;
    vector<int> prereq;
    vector<int> dp;

    int solve(int mask, const vector<int>& score) {

        if (mask == (1 << n) - 1) {
            return 0;
        }

        if (dp[mask] != -1) {
            return dp[mask];
        }

        int pos = __builtin_popcount(mask) + 1;
        int best = 0;

        for (int u = 0; u < n; ++u) {

            if (!((mask >> u) & 1) && (mask & prereq[u]) == prereq[u]) {
                int currentProfit =
                    pos * score[u] + solve(mask | (1 << u), score);
                best = max(best, currentProfit);
            }
        }

        return dp[mask] = best;
    }

public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        this->n = n;
        prereq.assign(n, 0);
        dp.assign(1 << n, -1);

        for (const auto& edge : edges) {
            prereq[edge[1]] |= (1 << edge[0]);
        }

        return solve(0, score);
    }
};
