class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0;
        int n = hamsters.size();
        
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                // 1. If there's already a bucket to the left, this hamster is fed
                if (i - 1 >= 0 && hamsters[i - 1] == 'B') {
                    continue;
                }
                
                // 2. Greedily try to place a bucket to the right first
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B';
                    ans++;
                } 
                // 3. Otherwise, try placing a bucket to the left
                else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'B';
                    ans++;
                } 
                // 4. Nowhere to place a bucket
                else {
                    return -1;
                }
            }
        }
        
        return ans;
    }
};
