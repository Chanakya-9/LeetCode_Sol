class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        auto count = [&](vector<vector<int>> dp) {
            int res = 0;
            for (int i = m - 2; i >= 0; i--) {
                for (int j = 1; j < n - 1; j++) {
                    if (dp[i][j] == 1) {
                        dp[i][j] = min({dp[i + 1][j - 1], dp[i + 1][j], dp[i + 1][j + 1]}) + 1;
                        res += dp[i][j] - 1;
                    }
                }
            }
            return res;
        };

        int ans = count(grid);
        reverse(grid.begin(), grid.end());
        ans += count(grid);
        return ans;
    }
};