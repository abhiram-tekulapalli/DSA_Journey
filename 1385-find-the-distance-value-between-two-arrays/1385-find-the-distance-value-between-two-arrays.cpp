
class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(), arr2.end());

        int cnt = 0;

        for(int x : arr1) {
            int low = 0, high = arr2.size() - 1;
            int idx = arr2.size();

            while(low <= high) {
                int mid = low + (high - low) / 2;

                if(arr2[mid] >= x) {
                    idx = mid;
                    high = mid - 1;
                }
                else {
                    low = mid + 1;
                }
            }

            if((idx == arr2.size() || abs(arr2[idx] - x) > d) &&
               (idx == 0 || abs(arr2[idx - 1] - x) > d)) {
                cnt++;
            }
        }

        return cnt;
    }
};
