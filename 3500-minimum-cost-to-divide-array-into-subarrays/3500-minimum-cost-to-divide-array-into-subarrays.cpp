class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefNums(n + 1, 0), prefCost(n + 1, 0);
        for (int i = 0; i < n; i++) {
            prefNums[i + 1] = prefNums[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        long long totalCost = prefCost[n];
        vector<long long> dp(n + 1, 0);
        vector<int> q(n + 1);
        int head = 0, tail = 0;
        q[tail++] = 0;

        auto bad = [&](int i, int j, int l) {
            return (dp[l] - dp[j]) * (prefCost[j] - prefCost[i]) <=
                   (dp[j] - dp[i]) * (prefCost[l] - prefCost[j]);
        };

        auto eval = [&](int l, long long x) {
            return dp[l] - prefCost[l] * x;
        };

        for (int r = 1; r <= n; r++) {
            long long x = prefNums[r] + k;
            while (tail - head >= 2 && eval(q[head + 1], x) <= eval(q[head], x)) {
                head++;
            }

            int best = q[head];
            dp[r] = eval(best, x) + prefNums[r] * prefCost[r] + k * totalCost;

            while (tail - head >= 2 && bad(q[tail - 2], q[tail - 1], r)) {
                tail--;
            }
            q[tail++] = r;
        }

        return dp[n];
    }
};