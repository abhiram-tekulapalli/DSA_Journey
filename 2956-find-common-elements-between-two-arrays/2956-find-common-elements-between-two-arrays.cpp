class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2){
    unordered_set<int> uo1;
    unordered_set<int> uo2;

    for (int num : nums1) {
        uo1.insert(num);
    }

    for (int num : nums2) {
        uo2.insert(num);
    }

    int cnt1=0;
    for (int num : nums1) {
        if (uo2.count(num)) {
            cnt1++;
        }
    }

    int cnt2=0;
    for (int num : nums2) {
        if (uo1.count(num)) {
            cnt2++;
        }
    }
    return {cnt1,cnt2};
    }
}
;