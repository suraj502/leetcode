class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mp(26, 0);
        for (char it : s) {
            mp[it - 'a']++; // Map 'a'-'z' to 0-25
        }

        // Keep only frequencies of characters that actually appear in s
        vector<int> freqs;
        for (int count : mp) {
            if (count > 0) {
                freqs.push_back(count);
            }
        }

        // Sort frequencies from smallest to largest
        sort(freqs.begin(), freqs.end());

        int ans = 0;
        int distinct = freqs.size();
        int i = 0;

        // Delete the least frequent characters until distinct <= k
        while (distinct > k) {
            ans += freqs[i];
            i++;
            distinct--;
        }

        return ans;
    }
};
