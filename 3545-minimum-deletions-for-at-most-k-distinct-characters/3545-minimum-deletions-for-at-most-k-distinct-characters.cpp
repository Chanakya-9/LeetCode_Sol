class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {};
        for (char c : s) {
            freq[c - 'a']++;
        }

        sort(freq, freq + 26);

        int ans = 0;
        for (int i = 0; i + k < 26; i++) {
            ans += freq[i];
        }
        return ans;
    }
};