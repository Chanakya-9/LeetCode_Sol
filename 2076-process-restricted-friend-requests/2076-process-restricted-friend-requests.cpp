class Solution {
    int find(int x, vector<int>& fri) {
        if (fri[x] == x) return x;
        return fri[x] = find(fri[x], fri);
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& res, vector<vector<int>>& req) {
        vector<bool> result;
        vector<int> fri(n);

        for (int i = 0; i < n; i++) {
            fri[i] = i;
        }

        for (auto l : req) {
            int u = l[0];
            int v = l[1];

            int pu = find(u, fri);
            int pv = find(v, fri);

            bool valid = true;

            for (auto r : res) {
                int a = find(r[0], fri);
                int b = find(r[1], fri);

                if ((a == pu && b == pv) || (a == pv && b == pu)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                fri[pu] = pv;
                result.push_back(true);
            } else {
                result.push_back(false);
            }
        }

        return result;
    }
};