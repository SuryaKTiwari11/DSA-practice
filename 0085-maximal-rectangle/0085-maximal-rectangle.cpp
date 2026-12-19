class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty()) return 0;
        int cols = matrix[0].size();
        vector<int> height(cols + 1);
        vector<int> increasing;
        int best = 0;
        for (const auto& row : matrix) {
            for (int c = 0; c < cols; ++c) {
                height[c] = row[c] == '1' ? height[c] + 1 : 0;
            }
            increasing.clear();
            for (int c = 0; c <= cols; ++c) {
                while (!increasing.empty() && height[increasing.back()] > height[c]) {
                    int h = height[increasing.back()];
                    increasing.pop_back();
                    int left = increasing.empty() ? -1 : increasing.back();
                    best = max(best, h * (c - left - 1));
                }
                increasing.push_back(c);
            }
        }
        return best;
    }
};