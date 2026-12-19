class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<int> increasing;
        int best = 0;
        const int n = heights.size();
        for (int right = 0; right <= n; ++right) {
            int current = right == n ? 0 : heights[right];
            while (!increasing.empty() && heights[increasing.back()] > current) {
                int height = heights[increasing.back()];
                increasing.pop_back();
                int left = increasing.empty() ? -1 : increasing.back();
                best = max(best, height * (right - left - 1));
            }
            if (right < n) increasing.push_back(right);
        }
        return best;
    }
};