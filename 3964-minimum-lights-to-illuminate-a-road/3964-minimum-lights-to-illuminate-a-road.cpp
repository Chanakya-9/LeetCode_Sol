class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0, cur = 0, dark = 0;
        for (int i = 0; i < n; i++) {
            cur += diff[i];
            if (cur == 0) {
                dark++;
            } else if (dark > 0) {
                ans += (dark + 2) / 3;
                dark = 0;
            }
        }

        if (dark > 0) {
            ans += (dark + 2) / 3;
        }

        return ans;
    }
};