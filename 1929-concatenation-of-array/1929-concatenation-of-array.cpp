class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int size =  nums.size();
        vector<int>ans(2*size,0);
        for(int i =0;i<2*size;i++){
            ans[i]=nums[(i<size)?i:i-size];
        }
        return ans;
    }
};