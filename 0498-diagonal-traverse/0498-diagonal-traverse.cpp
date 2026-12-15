class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        vector<int> ans;

        int m = mat.size();
        int n = mat[0].size();

        int sum = 0;
        bool low = true;

        while (sum < m + n - 1) {
            if (!low) {
                for (int i = 0; i <= sum; i++) {
                    int j = sum - i;

                    if (i < m && j < n) {
                        ans.push_back(mat[i][j]);
                    }
                }
                low = true;
            }
            else {
                for (int i = sum; i >= 0; i--) {
                    int j = sum - i;

                    if (i < m && j < n) {
                        ans.push_back(mat[i][j]);
                    }
                }
                low = false;
            }

            sum++;
        }

        return ans;
    }
};