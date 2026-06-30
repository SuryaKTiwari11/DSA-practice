class Solution {
public:
    bool ans(vector<int>& piles, int mid, int h) {
        long long sum = 0;
        for (auto c : piles) {
            sum += ceil((double)c / mid);
        }
        return sum<=h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int final = high;
        int mid;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (ans(piles, mid, h)) {
                final = mid;
                high = mid - 1;
            } else
                low = mid + 1;
        }
        return final;
    }
};