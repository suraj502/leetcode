class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int i = 0, idx = 0;

        while(i < n) {
            char c = chars[i];
            int cnt = 0;

            while(i < n && chars[i] == c) {
                cnt++;
                i++;
            }

            chars[idx++] = c;

            if(cnt > 1) {
                string temp = to_string(cnt);

                for(char ch : temp) {
                    chars[idx++] = ch;
                }
            }
        }

        return idx;
    }
};