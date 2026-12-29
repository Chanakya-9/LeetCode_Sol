class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> rawNeed(n, 0), rawOut(n, 0);
        for (const auto& e : edges) {
            rawOut[e[0]] |= (1 << e[1]);
            rawNeed[e[1]] |= (1 << e[0]);
        }

        vector<int> iso, id(n, -1), s;
        int m = 0;
        for (int i = 0; i < n; i++) {
            if (rawNeed[i] == 0 && rawOut[i] == 0) {
                iso.push_back(score[i]);
            } else {
                id[i] = m++;
                s.push_back(score[i]);
            }
        }
        sort(iso.begin(), iso.end());

        vector<int> req(m, 0);
        for (const auto& e : edges) {
            req[id[e[1]]] |= (1 << id[e[0]]);
        }

        int k = iso.size();
        int full = 1 << m;
        vector<int> cur(full, -1), nxt;
        cur[0] = 0;
        if (k > 0) nxt.resize(full);

        for (int c = 0; c <= k; c++) {
            if (c < k) fill(nxt.begin(), nxt.end(), -1);
            for (int mask = 0; mask < full; mask++) {
                int val = cur[mask];
                if (val == -1) continue;
                int pos = c + __builtin_popcount(mask) + 1;

                if (c < k) {
                    int nval = val + pos * iso[c];
                    if (nval > nxt[mask]) nxt[mask] = nval;
                }

                int rem = (full - 1) ^ mask;
                while (rem) {
                    int b = rem & -rem;
                    int u = __builtin_ctz(b);
                    rem ^= b;
                    if ((mask & req[u]) == req[u]) {
                        int nmask = mask | b;
                        int nval = val + pos * s[u];
                        if (nval > cur[nmask]) cur[nmask] = nval;
                    }
                }
            }
            if (c < k) cur.swap(nxt);
        }

        return cur[full - 1];
    }
};