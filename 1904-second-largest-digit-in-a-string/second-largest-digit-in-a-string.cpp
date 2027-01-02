class Solution {
public:
    int secondHighest(string s) {
        int first = INT_MIN;
        int second = INT_MIN;
        unordered_set<int> st;
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                st.insert(s[i] - '0');
            }
        }
        for (auto& it : st) {
            if (it > first) {
                second = first;
                first = it;
            } else if (it < first && it > second) {
                second = it;
            }
        }
        return second == INT_MIN ? -1 : second;
    }
};