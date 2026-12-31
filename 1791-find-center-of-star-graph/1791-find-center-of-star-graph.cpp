class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<bool> node(n + 2, false);
        for (auto e : edges) {

            int u = e[0];
            int v = e[1];
            if (node[u]) {
                return u;
            }
            if (node[v]) {
                return v;
            }
            node[u] = true;
            node[v] = true;
        }
        return 1;
    }
};