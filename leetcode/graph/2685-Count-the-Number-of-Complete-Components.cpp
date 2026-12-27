class Solution {
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n);

        for (auto &x : edges) {
            int u = x[0], v = x[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> vis(n, 0);
        int ans = 0;

        for (int i = 0; i < n; i++) {

            if (vis[i])
                continue;

            queue<int> q;
            q.push(i);
            vis[i] = 1;

            int nof = 0;
            int edge = 0;

            while (!q.empty()) {
                int node = q.front();
                q.pop();

                nof++;
                edge += adj[node].size();

                for (auto it : adj[node]) {
                    if (!vis[it]) {
                        vis[it] = 1;
                        q.push(it);
                    }
                }
            }

            edge /= 2;

            if (edge == (nof * (nof - 1)) / 2)
                ans++;
        }

        return ans;
    }
};