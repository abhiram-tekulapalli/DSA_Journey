class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        int n = nums.size();
        int curr=0;
        long long sum=0;
        for(int i =0;i<n;i++){
          if(nums[i]==0){
            curr++;
          }
          else{
            sum+=(1LL*curr*(curr+1))/2;
            curr=0;
          }
        }
        sum+=(1LL*curr*(curr+1))/2;
        return sum;
    }
};