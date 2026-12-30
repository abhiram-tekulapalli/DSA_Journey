class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int even=0,odd=1;
        while(even<nums.size() && odd<nums.size()){
            int e=nums[even]%2;
            int o=nums[odd]%2;
            if(e==0 && o==0){
                even+=2;
            }
            else if(e==0 && o==1){
                even+=2;odd+=2;
            }
            else if(e==1 && o==1){
                odd+=2;
            }
            else{
                swap(nums[even],nums[odd]);
                odd+=2;
                even+=2;
            }
        }
        return nums;
    }
};