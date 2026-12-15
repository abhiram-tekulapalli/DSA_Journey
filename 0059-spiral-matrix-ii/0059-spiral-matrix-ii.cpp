
class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> m(n, vector<int>(n, 0));

        int digit = 1;
        int right = n - 1, left = 0;
        int top = 0, bottom = n - 1;

        while (digit <= n * n) {

            // Left to Right
            for (int i = left; i <= right; i++) {
                m[top][i] = digit++;
            }
            top++;

            // Top to Bottom
            for (int i = top; i <= bottom; i++) {
                m[i][right] = digit++;
            }
            right--;

            // Right to Left
            if (top <= bottom) {
                for (int i = right; i >= left; i--) {
                    m[bottom][i] = digit++;
                }
                bottom--;
            }

            // Bottom to Top
            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    m[i][left] = digit++;
                }
                left++;
            }
        }

        return m;
    }
};
