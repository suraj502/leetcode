class Solution {
public:
//n-k-i-1
    int maxScore(vector<int>& cardPoints, int k) {
        int ans=0;
        int n=cardPoints.size();
        for(int i=0; i<k;i++){
            ans+=cardPoints[i];
        }
        if(n==k)return ans;
        int maxi=ans;
        for(int i=0;i<k;i++){
            ans-=cardPoints[k-i-1];
            ans+=cardPoints[n-i-1];
            maxi=max(maxi,ans);
        }
        return maxi;
    }
};