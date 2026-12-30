class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        vector<int>v;
        for(int i=0;i<n;i++){
          int currsum=0;
          for(int j=i;j<n;j++){
            currsum+=nums[j];
            v.push_back(currsum);
          }
        }
        sort(v.begin(),v.end());
        long long sum=0;
        for(int i=left-1;i<right;i++){
          sum+=v[i];
        }
        return sum%1000000007;
    }
};