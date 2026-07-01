class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        // i am given a 0-idx string blocks
        //  len n
        int n = blocks.size();
        // W or B
        int left = 0;
        int right = 0;
        int counter = 0;
        int ans = 0;

        for (int i = 0; i < k; i++) {
            if (blocks[i] == 'W')
                counter++;
            right++;
        }
        ans = counter;
        while (right < n) {
            if (blocks[right] == 'W') {
                counter++;
            }
            if (blocks[left] == 'W')
                counter--;
            ans = min(counter, ans);
            left++;
            right++;
        }
        return ans;
    }
};