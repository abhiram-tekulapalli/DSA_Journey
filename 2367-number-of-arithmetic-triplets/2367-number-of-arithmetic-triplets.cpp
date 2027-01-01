class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        set<int>st(nums.begin(),nums.end());
        int cnt=0;
        for(int x:nums){
            int first=x-diff;
            int second=x+diff;
            if(st.find(first)!=st.end() && st.find(second)!=st.end()){
                cnt++;
            }
        }
        return cnt;
    }
};