class Solution {
    public int singleNumber(int[] nums) {
        int n = nums.length;
        int ans = 0;
        for(int i=0;i<32;i++){
            int bitcount  = 0;
            for(int num : nums){
                bitcount += ((num&(1<<i))!=0?1:0);
            }
            if(bitcount%3!=0) ans = (ans|(1<<i));
        }


        return ans;
    }
}