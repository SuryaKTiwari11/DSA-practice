class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int ele = nums[0];
        int counter = 0;
        for (int i = 0; i < n; i++) {
            if (counter == 0) {
                counter = 1;
                ele = nums[i];
            } else if (nums[i] == ele)
                counter++;
            else
                counter--;
        }
        return ele;
    }
};