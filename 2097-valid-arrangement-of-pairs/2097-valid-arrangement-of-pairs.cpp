class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int m = pairs.size();
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg;
        adj.reserve(m);
        deg.reserve(m);

        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }

        int start = pairs[0][0];
        for (const auto& [node, d] : deg) {
            if (d == 1) {
                start = node;
                break;
            }
        }

        vector<int> st = {start};
        vector<int> path;
        path.reserve(m + 1);

        while (!st.empty()) {
            int u = st.back();
            if (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                st.push_back(v);
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }

        reverse(path.begin(), path.end());
        vector<vector<int>> ans;
        ans.reserve(m);
        for (int i = 0; i < m; i++) {
            ans.push_back({path[i], path[i + 1]});
        }
        return ans;
    }
};