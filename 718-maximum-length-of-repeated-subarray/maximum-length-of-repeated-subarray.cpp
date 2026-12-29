class Solution {
    int m, n;
    int maxlen = 0;

public:
    int findLength(vector<int>& nums1, vector<int>& nums2) {
        m = nums1.size();
        n = nums2.size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        solve(0, 0, nums1, nums2, dp);
        return maxlen;
    }
    int solve(int i, int j, vector<int>& nums1, vector<int>& nums2,
              vector<vector<int>>& dp) {
        if (i >= m || j >= n)
            return 0;
        int streak = 0;
        if (dp[i][j] != -1)
            return dp[i][j];
        // if match
        if (nums1[i] == nums2[j]) {
            streak = 1 + solve(i + 1, j + 1, nums1, nums2, dp);
            maxlen = max(streak, maxlen);
        }
        solve(i, j + 1, nums1, nums2, dp);
        solve(i + 1, j, nums1, nums2, dp);
        return dp[i][j] = streak;
    }
};