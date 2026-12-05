class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        if(n==1)return s;
        string c=s;
        for (int i=1; i<c.size();i++){
            int a=c[i]-'a';
            int b=c[i-1]-'a';
             if (abs(a-b) == 1 || abs(a-b) == 25) {
                c.erase(i-1, 2);
                i = max(1, i-1);
                i--;
            }
        }

        return c;
    }
};