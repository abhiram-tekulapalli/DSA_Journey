class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        vector<int> ans;
        int n = mat.size();
        int m = mat[0].size();

        int sum = 0;
        bool low = true;

        while (sum < n + m - 1) {
            if (!low) {
                for (int i = 0; i <= sum; i++) {
                    int j = sum - i;

                    if (i < n && j < m) {
                        ans.push_back(mat[i][j]);
                    }
                }
                low = true;
            }
            else {
                for (int i = sum; i >= 0; i--) {
                    int j = sum - i;

                    if (i < n && j < m) {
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