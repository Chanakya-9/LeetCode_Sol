class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 2), right(n, 2);
        left[0] = 1;
        right[n - 1] = 1;

        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }
            if (i < n - 1) {
                ans = max(ans, right[i + 1] + 1);
            }
            if (i > 0 && i < n - 1 && (nums[i + 1] - nums[i - 1]) % 2 == 0) {
                int d = (nums[i + 1] - nums[i - 1]) / 2;
                int l = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? left[i - 1] : 1;
                int r = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? right[i + 1] : 1;
                ans = max(ans, l + 1 + r);
            }
        }

        return ans;
    }
};