class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 0;
        
        long long suff = 0;
        for (auto it : nums) {
            suff += it;
        }
        
        long long mini = LLONG_MAX;
        long long pre = 0;
        int ans = 0;
        
        for (int i = 0; i < n; i++) {
            pre += nums[i];
            suff -= nums[i];
            
            long long a = pre / (i + 1);
            // Avoid dividing by 0 on the final element
            long long b = (i == n - 1) ? 0 : suff / (n - i - 1);
            
            long long avg = abs(a - b);
            if (avg < mini) {
                mini = avg; // Update mini
                ans = i;
            }
        }
        
        return ans;
    }
};
