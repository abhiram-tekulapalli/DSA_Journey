class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int totalsum=0;
        for(int num:nums){
            totalsum+=num;
        }
        int lsum=0;
        vector<int>ans;
        for(int num:nums){
            int rsum=totalsum-num-lsum;
            ans.push_back(abs(lsum-rsum));
            lsum+=num;
        }
        return ans;
    }
};