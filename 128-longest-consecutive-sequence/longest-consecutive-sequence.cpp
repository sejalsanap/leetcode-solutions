class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        int maxlen = 0;
        unordered_set<int> st(nums.begin(), nums.end());
        for (int num : st) {
            if (!st.count(num + 1)) {
                int streak = 1;
                int curr = num;
                while (st.count(curr - 1)) {
                    streak++;
                    curr = curr - 1;
                }
                maxlen = max(maxlen, streak);
            }
        }
        return maxlen;
    }
};