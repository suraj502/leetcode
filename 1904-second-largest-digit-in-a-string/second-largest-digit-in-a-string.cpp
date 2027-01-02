class Solution {
public:
    int secondHighest(string st) {
        int f=-1; int s=-1;
        for(auto it:st){
            if(isdigit(it)){
                int a=it-'0';
                if(a>f){
                    s=f;
                    f=a;
                }
                else if(a<f && a>s){
                    s=a;
                }
            }
        }
        return s;
    }
};