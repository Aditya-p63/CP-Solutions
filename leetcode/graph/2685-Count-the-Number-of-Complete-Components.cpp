class MyDSU {
public:
    vector<int> par, rank;

    MyDSU(int n) {
        par.resize(n);
        rank.resize(n, 0);

        for (int i = 0; i < n; i++)
            par[i] = i;
    }

    int find(int x) {
        if (x == par[x])
            return x;

        return par[x] = find(par[x]);
    }

    void unionSet(int x, int y) {
        int ux = find(x);
        int uy = find(y);

        if (ux == uy)
            return;

        if (rank[ux] < rank[uy]) {
            par[ux] = uy;
        }
        else if (rank[ux] > rank[uy]) {
            par[uy] = ux;
        }
        else {
            par[uy] = ux;
            rank[ux]++;
        }
    }
};

class Solution {
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {

        MyDSU my(n);
        for (auto &x : edges) {
            my.unionSet(x[0], x[1]);
        }

        vector<int> nodes(n, 0);
        vector<int> edge(n, 0);
        for (int i = 0; i < n; i++) {
            nodes[my.find(i)]++;
        }
        for (auto &x : edges) {
            int root = my.find(x[0]);
            edge[root]++;
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (nodes[i] == 0)
                continue;

            int k = nodes[i];

            if (edge[i] == (k * (k - 1)) / 2)
                ans++;
        }

        return ans;
    }
};