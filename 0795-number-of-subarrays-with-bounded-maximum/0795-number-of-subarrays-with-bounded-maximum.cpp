class Solution {
public:
    int numSubarrayBoundedMax(vector<int>& nums, int left, int right) {
        int ans = 0;
        int lastInvalid = -1;
        int lastValid = -1;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > right) {
                lastInvalid = i;
                lastValid=i;
            }

            if (nums[i] >= left && nums[i] <= right) {
                lastValid = i;
            }

            ans += lastValid - lastInvalid;
        }

        return ans;
    }
};