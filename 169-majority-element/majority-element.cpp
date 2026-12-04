class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size(); int count =0; int no=nums[0];
        for(int i=0; i<n;i++){
             if(count==0){
            no=nums[i];
          }
          if(nums[i]==no){
            count++;
          }
          else{
            count--;
          }
         
        }
        return no;
    }
};