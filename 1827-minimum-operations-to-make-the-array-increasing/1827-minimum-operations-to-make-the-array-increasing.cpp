class Solution {
public:
    int minOperations(vector<int>& nums) {
        int cnt=0;
        int n=nums.size();
        
        for(int i =0;i<n-1;i++){
            if(nums[i]<nums[i+1]){
                continue;
            }
            else{
                int gap=(nums[i]-nums[i+1])+1;
                cnt+=gap;
                nums[i+1]+=gap;
            }
        }
        return cnt;
    }
};