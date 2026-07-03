class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int count1 = 0;
        int count2 = 0;
        int ele1 = INT_MIN;
        int ele2 = INT_MIN;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            if (count1 == 0 and ele2 != nums[i]) {
                ele1 = nums[i];
                count1++;
            } else if (count2 == 0 and ele1 != nums[i]) {
                count2++;
                ele2 = nums[i];
            } else if (nums[i] == ele1)
                count1++;
            else if (nums[i] == ele2)
                count2++;
            else {
                count1--;
                count2--;
            }
        }
        vector<int> ans;
        count1 = 0;
        count2 = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == ele1)
                count1++;
            if (nums[i] == ele2)
                count2++;
        }
        if (count1 > n / 3)
            ans.push_back(ele1);
        if (count2 > n / 3)
            ans.push_back(ele2);

        return ans;
    }
};