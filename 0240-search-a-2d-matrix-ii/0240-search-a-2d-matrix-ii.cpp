class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int row = 0;
        int col = n - 1;
        while (row < m and col >= 0) {
            int ans = matrix[row][col];
            if (ans == target)
                return true;
            if (ans < target)
                row++;
            else
                col--;
        }
        return false;
    }
};