class Solution {
    int n;

public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime,
                      vector<int>& profit) {
        n = profit.size();
        vector<vector<int>> intervals(n, vector<int>(3));
        vector<int> dp(n+1,-1);
        for (int i = 0; i < n; i++) {
            intervals[i] = {startTime[i], endTime[i], profit[i]};
        }
        sort(intervals.begin(),intervals.end());
        return solve(0, intervals,dp);
    }
    int solve(int i, vector<vector<int>>& intervals, vector<int>& dp) {

        if (i >= n) {
            return 0;
        }

        if(dp[i]!=-1){
            return dp[i];
        }

        int next = findnext(i, intervals);

        int first = intervals[i][2] + solve(next, intervals,dp);

        int second = solve(i + 1, intervals,dp);

        return dp[i]= max(first, second);
    }
    int findnext(int i, vector<vector<int>>& intervals) {
        int res=n;
        int l=i+1, r= n-1;
        while(l<=r){
            int m= l+(r-l)/2;
            if(intervals[m][0]>= intervals[i][1]){
                res= m;
                r=m-1;
            }
            else {
                l=m+1;
            }
        }
        return res;
    }
};