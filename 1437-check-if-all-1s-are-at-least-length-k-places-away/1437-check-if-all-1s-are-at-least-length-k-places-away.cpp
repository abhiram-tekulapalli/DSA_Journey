class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        int n =nums.size();
        int currdist=0,index;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                index=i;
                break;
            }
        }
        for(int i=index+1;i<n;i++){
           if(nums[i]!=1){
            currdist++;
           }
           else{
            if(currdist<k){
                return false;
            }
            currdist=0;
           }
        }
        return true;
    }
};