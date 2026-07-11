class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;
        int maxSum = INT_MIN;
        int minSum = INT_MAX;
        int currSum_1 = 0;
        int currSum_2 = 0;
        for (auto itr : nums) {
            if (currSum_1 < 0)
                currSum_1 = 0;
            if (currSum_2 > 0)
                currSum_2 = 0;
            totalSum += itr;
            currSum_1 += itr;
            currSum_2 += itr;
            maxSum = max(maxSum, currSum_1);
            minSum = min(minSum, currSum_2);
        }
        if (totalSum == minSum)
            return maxSum;
        return max(maxSum, totalSum - minSum);
    }
};