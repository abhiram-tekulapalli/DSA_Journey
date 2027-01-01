class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int bestlen=1,len=1;
        int n =nums.size();
        for(int i=1;i<n;i++){
          if(nums[i]>nums[i-1]){
            len++;
          }
          else{
            len=1;
          }
          bestlen=max(len,bestlen);
        }
        return bestlen;
    }
};