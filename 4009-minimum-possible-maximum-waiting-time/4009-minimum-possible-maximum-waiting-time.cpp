class Solution {
public:
    int minMaxWaitingTime(vector<int>& demand, vector<int>& fuel) {
        constexpr int width = 21;
        constexpr int unreachable = 21;
        auto index = [](int remaining, int busy0, int busy1) {
            return (remaining * width + busy0) * width + busy1;
        };
        vector<int> current((fuel[0] + 1) * width * width, unreachable);
        vector<int> next(current.size(), unreachable);
        current[index(fuel[0], 0, 0)] = 0;
        int used = 0;
        int best = -1;

        for (int amount : demand) {
            fill(next.begin(), next.end(), unreachable);
            int nextBest = unreachable;
            for (int remaining0 = 0; remaining0 <= fuel[0]; ++remaining0) {
                int remaining1 = fuel[1] - (used - (fuel[0] - remaining0));
                if (remaining1 < 0 || remaining1 > fuel[1]) continue;

                for (int busy0 = 0; busy0 < width; ++busy0) {
                    for (int busy1 = 0; busy1 < width; ++busy1) {
                        int worst = current[index(remaining0, busy0, busy1)];
                        if (worst == unreachable) continue;

                        if (remaining0 >= amount) {
                            int state = index(remaining0 - amount, amount, max(0, busy1 - busy0));
                            int cost = max(worst, busy0);
                            next[state] = min(next[state], cost);
                            nextBest = min(nextBest, cost);
                        }
                        if (remaining1 >= amount) {
                            int state = index(remaining0, max(0, busy0 - busy1), amount);
                            int cost = max(worst, busy1);
                            next[state] = min(next[state], cost);
                            nextBest = min(nextBest, cost);
                        }
                    }
                }
            }
            if (nextBest == unreachable) break;
            best = nextBest;
            used += amount;
            current.swap(next);
        }
        return best;
    }
};