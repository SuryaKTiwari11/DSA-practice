class Solution {
public:
    string largestOddNumber(string nums) {

       
       while(!nums.empty() and (nums.back()-'0')%2==0)
       nums.pop_back();
       return nums;
    }
};