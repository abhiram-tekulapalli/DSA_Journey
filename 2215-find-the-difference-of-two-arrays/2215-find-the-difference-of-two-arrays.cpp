class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> uo1;
        unordered_set<int> uo2;

        for(int num : nums1) {
            uo1.insert(num);
        }

        for(int num : nums2) {
            uo2.insert(num);
        }

        vector<int> ans1;
        for(int num : uo1) {
            if(!uo2.count(num)) {
                ans1.push_back(num);
            }
        }

        vector<int> ans2;
        for(int num : uo2) {
            if(!uo1.count(num)) {
                ans2.push_back(num);
            }
        }

        return {ans1, ans2};
    }
};