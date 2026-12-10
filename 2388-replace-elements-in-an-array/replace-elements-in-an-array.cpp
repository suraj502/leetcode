
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Store number and its index
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Perform replacements
        for (auto &it : operations) {

            int a = it[0];
            int b = it[1];

            int idx = mp[a];

            mp.erase(a);
            mp[b] = idx;
        }

        // Update original array
        for (auto &it : mp) {
            nums[it.second] = it.first;
        }

        return nums;
    }
};
