
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> right(n, 1);

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1])
                right[i] = right[i + 1] + 1;
        }

        int ans = 1, left = 1;

        for (int i = 0; i < n; i++) {
            int l = (i > 0 ? left : 0);
            int r = (i + 1 < n ? right[i + 1] : 0);

            ans = max(ans, max(l, r) + 1);

            if (i > 0 && i + 1 < n &&
                nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, l + 1 + r);
            }

            if (i > 0 && nums[i] >= nums[i - 1])
                left++;
            else
                left = 1;
        }

        return min(ans, n);
    }
};
