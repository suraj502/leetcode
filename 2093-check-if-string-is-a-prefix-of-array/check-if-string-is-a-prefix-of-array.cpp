
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int j = 0;

        for (auto it : words) {
            string a = it;
            int k = a.size();

            if (j + k > n) return false;

            string s1 = s.substr(j, k);

            if (s1 != a) return false;

            j += k;

            if (j == n) return true;
        }

        return false;
    }
};