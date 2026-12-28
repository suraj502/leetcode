class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> suff(n, 0);

        // lit by a bulb here or on the right
        int leftReach = n;
        for (int j = n - 1; j >= 0; j--) {
            if (lights[j] > 0) leftReach = min(leftReach, j - lights[j]);
            if (leftReach <= j) suff[j] = 1;
        }

        // lit by a bulb here or on the left
        int rightReach = -1, dark = 0, count = 0;
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) rightReach = max(rightReach, i + lights[i]);

            if (rightReach >= i || suff[i]) {
                count += (dark + 2) / 3;
                dark = 0;
            } else {
                dark++;
            }
        }
        return count + (dark + 2) / 3;
    }
};
