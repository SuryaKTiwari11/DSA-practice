class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        // you have n cards
        // you must pick exactly cards only from the beginning or the end;
        // instead of thinking, which k should i take , u should think which k
        // i shouldnt take
        //  total cards - k

        // so the maxium score would be = totalsum - minimum of subarray of
        // (n-k);
        int total = accumulate(cardPoints.begin(), cardPoints.end(), 0);
        int n = cardPoints.size();
        if (n == k)
            return total;
        // window size -> n - k

        // first window sum
        int window = n - k;
        int curr = 0;
        for (int i = 0; i < window; i++) {
            curr += cardPoints[i];
        }
        int mini = curr;
        int left = 0;
        for (int right = window; right < n; right++) {
            curr += cardPoints[right];
            curr -= cardPoints[left++];
            mini = min(curr, mini);
        }
        return total - mini;
    }
};