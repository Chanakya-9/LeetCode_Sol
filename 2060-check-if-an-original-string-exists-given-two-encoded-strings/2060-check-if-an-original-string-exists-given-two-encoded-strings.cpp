class Solution {
    int n, m;
    string a, b;
    vector<vector<bitset<2000>>> vis;

    bool dfs(int i, int j, int diff) {
        if (i == n && j == m) return diff == 0;
        if (vis[i][j].test(diff + 1000)) return false;
        vis[i][j].set(diff + 1000);

        if (i < n && isdigit(a[i]) && diff <= 0) {
            int val = 0;
            for (int k = i; k < n && isdigit(a[k]); k++) {
                val = val * 10 + (a[k] - '0');
                if (dfs(k + 1, j, diff + val)) return true;
            }
            return false;
        }

        if (j < m && isdigit(b[j]) && diff >= 0) {
            int val = 0;
            for (int k = j; k < m && isdigit(b[k]); k++) {
                val = val * 10 + (b[k] - '0');
                if (dfs(i, k + 1, diff - val)) return true;
            }
            return false;
        }

        if (diff == 0) {
            return i < n && j < m && a[i] == b[j] && dfs(i + 1, j + 1, 0);
        }
        if (diff > 0) {
            return j < m && dfs(i, j + 1, diff - 1);
        }
        return i < n && dfs(i + 1, j, diff + 1);
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = move(s1);
        b = move(s2);
        n = a.size();
        m = b.size();
        vis.assign(n + 1, vector<bitset<2000>>(m + 1));
        return dfs(0, 0, 0);
    }
};