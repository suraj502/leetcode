
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> pref(n, 1), suff(n, 1);

        // Prefix: non-decreasing length ending at i
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
        }

        // Suffix: non-decreasing length starting at i
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                suff[i] = suff[i + 1] + 1;
            }
        }

        int ans = *max_element(pref.begin(), pref.end());
        ans = max(ans, *max_element(suff.begin(), suff.end()));

        // Try replacing each index
        for (int i = 0; i < n; i++) {

            int left = (i > 0) ? pref[i - 1] : 0;
            int right = (i < n - 1) ? suff[i + 1] : 0;

            // Can connect both sides?
            if (i > 0 && i < n - 1 &&
                nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, left + 1 + right);
            }
            else {
                ans = max(ans, left + 1);
                ans = max(ans, right + 1);
            }
        }

        return min(ans, n);
    }
};