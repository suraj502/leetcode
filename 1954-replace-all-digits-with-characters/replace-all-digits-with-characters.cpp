class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        string ans;
        int i=0;
        while(i<n ){
             if(i%2!=0){
                char ch=s[i-1];
               ans += ch + (s[i] - '0');
             }
             else{
                ans+=s[i];
             }
              
              i++;
        }
        return ans;
    }
};