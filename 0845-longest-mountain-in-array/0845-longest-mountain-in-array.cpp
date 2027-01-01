class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();

        if (n < 3) return 0;

        int longmountain = 0;
        int currmountain = 0;
        int i = 0;

        while (i < n - 1) {

            currmountain = 0;

            // Increasing sequence
            if (arr[i] < arr[i + 1]) {

                while (i < n - 1 && arr[i] < arr[i + 1]) {
                    i++;
                    currmountain++;
                }

                // Decreasing sequence
                if (i < n - 1 && arr[i] > arr[i + 1]) {

                    while (i < n - 1 && arr[i] > arr[i + 1]) {
                        i++;
                        currmountain++;
                    }

                    longmountain = max(longmountain, currmountain + 1);
                }
            }
            else {
                i++;
            }
        }

        return longmountain;
    }
};