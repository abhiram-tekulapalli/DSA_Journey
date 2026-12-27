class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int max=INT_MIN,smax=INT_MIN,maxi;
        for(int i =0;i<nums.size();i++){
           if(nums[i]>max){
            smax=max;
            max=nums[i];
            maxi=i;
           }
           else if(nums[i]<max && nums[i]>smax){
            smax=nums[i];
           }
        }
        if(max>=smax*2){
            return maxi;
        }
        return -1;
    }
};