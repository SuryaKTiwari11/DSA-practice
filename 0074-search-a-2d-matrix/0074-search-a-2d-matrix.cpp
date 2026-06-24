class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int low = 0;
        int high = (m * n) - 1;
        int row;
        int col;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            row = mid / n;
            col = mid % n;
            int ans = matrix[row][col];
            if (ans == target)
                return true;
            else if (ans < target)
                low = mid+1;
            else
                high= mid-1;
        }
        return false;
    }
};