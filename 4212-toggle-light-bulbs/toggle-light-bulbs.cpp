class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, bool> mp;
        
        for (int b : bulbs) {
            mp[b] = !mp[b]; // Defaults to false, then toggles true/false
        }
        
        vector<int> ans;
        for (auto& [bulb, isOn] : mp) {
            if (isOn) {
                ans.push_back(bulb);
            }
        }
        
        return ans;
    }
};
