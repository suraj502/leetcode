// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
int serach(int n){
    int l=1; int r=n; int ans=0;
    while(l<=r){
       int mid = l + (r - l) / 2;
       if(isBadVersion(mid)){
              ans=mid;
              r=mid-1;
       }
       else{
        l=mid+1;
       }
    }
    return ans;
}
    int firstBadVersion(int n) {
      return  serach(n);
    }
   
};