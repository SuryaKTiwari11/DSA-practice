class Solution {
public:
    int tallestBillboard(vector<int>& rods) {
        const int total = accumulate(rods.begin(), rods.end(), 0);
        vector<int> best(total + 1, -1);
        best[0] = 0;
        int processed = 0;

        for (int rod : rods) {
            vector<int> next = best;
            for (int gap = 0; gap <= processed; ++gap) {
                int shorter = best[gap];
                if (shorter < 0) continue;

                int tallerGap = gap + rod;
                next[tallerGap] = max(next[tallerGap], shorter);

                int shorterGap = abs(gap - rod);
                next[shorterGap] = max(next[shorterGap], shorter + min(gap, rod));
            }
            best.swap(next);
            processed += rod;
        }
        return best[0];
    }
};