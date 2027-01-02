class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        int rows = nums.size();
        int maxCols = 0;
        for (int i = 0; i < rows; i++) {
            maxCols = max(maxCols, (int)nums[i].size());
        }
        vector<vector<int>> diagonals(rows + maxCols - 1);
        for (int i = 0; i < rows; i++) {

            for (int j = 0; j < nums[i].size(); j++) {

                diagonals[i + j].push_back(nums[i][j]);
            }
        }
        vector<int> ans;
        for (int i = 0; i < diagonals.size(); i++) {
            for (int j = diagonals[i].size() - 1; j >= 0; j--) {
                ans.push_back(diagonals[i][j]);
            }
        }
        return ans;
    }
};