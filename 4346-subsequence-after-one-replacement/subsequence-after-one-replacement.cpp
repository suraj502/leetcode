
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> p(n, -1);
        vector<int> sa(n, -1);

        // Prefix matching
        int j = 0;

        for (int i = 0; i < m && j < n; i++) {
            if (s[j] == t[i]) {
                p[j] = i;
                j++;
            }
        }

        // Already a subsequence
        if (j == n) return true;

        // Suffix matching
        j = n - 1;

        for (int i = m - 1; i >= 0 && j >= 0; i--) {
            if (s[j] == t[i]) {
                sa[j] = i;
                j--;
            }
        }

        // Check possible replacement position
        for (int i = 0; i < n; i++) {
            bool left = (i == 0 || p[i - 1] != -1);
            bool right = (i == n - 1 || sa[i + 1] != -1);

            if (left && right) {
                int l = (i == 0) ? -1 : p[i - 1];
                int r = (i == n - 1) ? m : sa[i + 1];

                if (r - l > 1) return true;
            }
        }

        return false;
    }
};
