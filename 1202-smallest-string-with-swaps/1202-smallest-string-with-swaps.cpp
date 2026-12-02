class Solution {
    vector<int> p;
    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        p.resize(n);
        iota(p.begin(), p.end(), 0);

        for (auto& e : pairs) {
            int u = find(e[0]), v = find(e[1]);
            if (u != v) p[u] = v;
        }

        vector<vector<int>> comp(n);
        for (int i = 0; i < n; i++) {
            comp[find(i)].push_back(i);
        }

        for (auto& idx : comp) {
            if (idx.size() <= 1) continue;
            string t;
            for (int i : idx) t += s[i];
            sort(t.begin(), t.end());
            for (int i = 0; i < idx.size(); i++) {
                s[idx[i]] = t[i];
            }
        }

        return s;
    }
};