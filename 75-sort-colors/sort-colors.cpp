class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size()-1;
        int l=0;
        int m=0; int h=n; int i=0;
        while(i<=h){
            if(nums[i]==0){
                swap(nums[l],nums[i]);
                l++;
                i++;
            }
            else if(nums[i]==1){
                i++;
            }
            else{
                swap(nums[i],nums[h]);
                h--;
            }
        }
    }
};