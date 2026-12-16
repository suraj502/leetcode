class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n=nums.size();
        int check=INT_MAX;
       int ans=0;
        for(int i=0; i<n-2;i++){
            for(int j=i+1;j<n-1;j++){
                for(int k=j+1;k<n;k++){
                    int a=nums[i]+nums[j]+nums[k];
                    int mid=abs(target-a);
                    if(check>=mid){
                         ans=a;
                         check=mid;
                    }
                 
                }
            }
        }
        return ans ;
    }
};