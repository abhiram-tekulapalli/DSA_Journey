class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        int mini=INT_MAX,maxi=INT_MIN;
        for(int num:nums){
           if(num>maxi){
            maxi=num;
           }
           if(num<mini){
            mini=num;
           }
        }
        for(int num:nums){
            if(num!=mini && num!=maxi){
                return num;
            }
        }
        return -1;
    }
};