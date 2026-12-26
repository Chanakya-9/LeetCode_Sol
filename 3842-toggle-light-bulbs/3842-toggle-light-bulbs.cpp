class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // int n = bulbs.size();
        vector<bool> bulb(101, false);
        for (int x : bulbs) {
            bulb[x] = !bulb[x];
        }
        vector<int> ans;

        for (int i = 1; i < 101; i++) {
            if (bulb[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};