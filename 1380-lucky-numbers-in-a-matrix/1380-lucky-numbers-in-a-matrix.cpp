
class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> ans;

        for (int i = 0; i < m; i++) {
            int rowMin = *min_element(matrix[i].begin(), matrix[i].end());

            for (int j = 0; j < n; j++) {
                int colMax = INT_MIN;

                for (int k = 0; k < m; k++) {
                    colMax = max(colMax, matrix[k][j]);
                }

                if (matrix[i][j] == rowMin && matrix[i][j] == colMax) {
                    ans.push_back(matrix[i][j]);
                    break;
                }
            }
        }

        return ans;
    }
};
