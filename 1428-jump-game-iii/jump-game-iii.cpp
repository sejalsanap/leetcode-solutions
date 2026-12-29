class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        int n = arr.size();
        vector<vector<int>> adj(n);
        vector<bool> vis(n, false);
        if(arr[start]==0) return true;
        for (int i = 0; i < n; i++) {
            if (i + arr[i] < n) {
                adj[i].push_back(arr[i] + i);
            }
            if (i - arr[i] >= 0) {
                adj[i].push_back(i - arr[i]);
            }
        }
        for (int i = 0; i < n; i++) {
            cout << i << " -> ";
            for (auto& ad : adj[i]) {
                cout << ad << " ";
            }
            cout << "\n";
        }
        return bfs(start,adj,vis,arr);
    }
    bool bfs(int start, vector<vector<int>>& adj, vector<bool>& vis, vector<int>& arr){
        queue<int> q;
        q.push(start);
        vis[start]= true;

        while(!q.empty()){
            auto curr= q.front();
            q.pop();
            if(arr[curr]==0) return true;

            for(int x: adj[curr]){
                if(!vis[x]){
                    q.push(x);
                    vis[x]= true;
                }
            }
        }
        return false;
    }
};