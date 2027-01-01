class Solution {
public:
    int maxProfit(vector<int>& inventory, int orders) {
        long long M = 1e9 + 7;
        // Store {height, how_many_colors_have_this_height}
        map<long long, long long> freq;
        for (int x : inventory) freq[x]++;

        priority_queue<pair<long long, long long>> pq;
        for (auto& [val, count] : freq) pq.push({val, count});

        long long ans = 0;
        while (orders > 0 && !pq.empty()) {
            auto [curr, k] = pq.top();
            pq.pop();

            // Next highest distinct height (or 0 if none left)
            long long next = pq.empty() ? 0 : pq.top().first;
            long long heightDiff = curr - next;
            long long totalBalls = k * heightDiff;

            if (orders >= totalBalls) {
                long long sumPerColor = (curr + next + 1) * heightDiff / 2;
                ans = (ans + (k * (sumPerColor % M)) % M) % M;
                orders -= totalBalls;

                // Merge these `k` colors into the next tier down
                if (!pq.empty()) {
                    auto [nextVal, nextCount] = pq.top();
                    pq.pop();
                    pq.push({nextVal, nextCount + k});
                }
            } else {
                long long fullRows = orders / k;
                long long rem = orders % k;
                long long endHeight = curr - fullRows;

                long long sumPerColor = (curr + endHeight + 1) * fullRows / 2;
                ans = (ans + (k * (sumPerColor % M)) % M) % M;
                ans = (ans + (rem * (endHeight % M)) % M) % M;
                orders = 0;
            }
        }
        return ans;
    }
};
