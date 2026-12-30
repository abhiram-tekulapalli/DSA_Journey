class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int minsum=nums[0],maxsum=nums[0];
        int currmax=nums[0],currmin=nums[0];
        int totalsum=nums[0];
        for(int i=1;i<nums.size();i++){
            int x = nums[i];
            currmin=min(currmin+x,x);
            currmax=max(currmax+x,x);
            maxsum=max(currmax,maxsum);
            minsum=min(currmin,minsum);
            totalsum+=x;
        }
        if(maxsum<0)return maxsum;
        return max(maxsum,totalsum-minsum);
    }
};