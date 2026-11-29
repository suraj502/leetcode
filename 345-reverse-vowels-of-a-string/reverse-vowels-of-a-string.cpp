class Solution {
public:
    string reverseVowels(string s) {
        int n = s.size();
        vector<int> p;
        string curr;

        for(int i = 0; i < n; i++) {
            char c = s[i];

            if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
               c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
                curr += c;
                p.push_back(i);
            }
        }

        reverse(curr.begin(), curr.end());

        int j = 0;
        for(int i = 0; i < p.size(); i++) {
            s[p[i]] = curr[j];
            j++;
        }

        return s;
    }
};