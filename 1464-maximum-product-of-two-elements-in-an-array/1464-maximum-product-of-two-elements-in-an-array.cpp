class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int val1 = 0;
        int val2 = 0;
        int curr = 0;
        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] > val1) {
                val1 = nums[i];
                curr = i;
            }
        }
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > val2 and i != curr)
                val2 = nums[i];
        }

        return (val1 - 1) * (val2 - 1);
    }
};