class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        // i am thinking greedy

        sort(nums.begin(), nums.end());

        int n = nums.size();
        int a = nums[n - 1];
        int b = nums[n - 2];
        int c = nums[n - 3];

        int e = nums[0];
        int f = nums[1];
        int g = nums[2];

        int pos3 = a * b * c;
        int neg2_pos = e * f * a;
        return max(neg2_pos, pos3);
    }
};