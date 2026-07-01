class Solution {
public:
    bool canJump(vector<int>& nums) {
        int farthest = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (i > farthest)
                return false;
            farthest = max(farthest, i + nums[i]);
            if (farthest >= nums.size() - 1)
                return true;
        }
        return true;
    }
};

/*
Example: [3, 2, 1, 0, 4]
Start at index 0:

farthest = max(0, 0 + 3) = 3 (You can reach indices 1, 2, 3).
Move to index 1:

farthest = max(3, 1 + 2) = 3 (Still only indices 1, 2, 3 are reachable).
Move to index 2:

farthest = max(3, 2 + 1) = 3 (Still only indices 1, 2, 3 are reachable).
Move to index 3:

farthest = max(3, 3 + 0) = 3 (No progress).
Now, try to move to index 4:

4 > 3: Index 4 is beyond the farthest reachable point (farthest), meaning it is
impossible to reach index 4 or beyond. Therefore, return false.
*/