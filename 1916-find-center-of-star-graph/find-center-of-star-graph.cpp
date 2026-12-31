class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> st;
        int n = 0;
        for (auto& edge : edges) {
            st.insert(edge[0]);
            st.insert(edge[1]);
        }
        for (auto& it : st) {
            n = max(n, it);
        }
        vector<vector<int>> adj(n + 1);
        for (auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        for (int i = 0; i < adj.size(); i++) {
            if (adj[i].size() == n - 1)
                return i;
        }
        return -1;
    }
};