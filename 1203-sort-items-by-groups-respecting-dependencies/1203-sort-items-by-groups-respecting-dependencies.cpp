class Solution {
    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& deg) {
        vector<int> res;
        queue<int> q;
        for (int i = 0; i < deg.size(); i++) {
            if (deg[i] == 0) q.push(i);
        }
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            res.push_back(u);
            for (int v : adj[u]) {
                if (--deg[v] == 0) q.push(v);
            }
        }
        return res.size() == deg.size() ? res : vector<int>{};
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int g = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) group[i] = g++;
        }

        vector<vector<int>> itemAdj(n), grpAdj(g);
        vector<int> itemDeg(n, 0), grpDeg(g, 0);

        for (int v = 0; v < n; v++) {
            for (int u : beforeItems[v]) {
                itemAdj[u].push_back(v);
                itemDeg[v]++;
                if (group[u] != group[v]) {
                    grpAdj[group[u]].push_back(group[v]);
                    grpDeg[group[v]]++;
                }
            }
        }

        vector<int> grpOrder = topoSort(grpAdj, grpDeg);
        vector<int> itemOrder = topoSort(itemAdj, itemDeg);
        if (grpOrder.empty() || itemOrder.empty()) return {};

        vector<vector<int>> grpItems(g);
        for (int item : itemOrder) {
            grpItems[group[item]].push_back(item);
        }

        vector<int> ans;
        for (int grp : grpOrder) {
            for (int item : grpItems[grp]) {
                ans.push_back(item);
            }
        }
        return ans;
    }
};