class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> b;

        for (int x : bulbs)
            b.flip(x);

        vector<int> ans;
        for (int i = 1; i <= 100; i++)
            if (b[i]) ans.push_back(i);

        return ans;
    }
};