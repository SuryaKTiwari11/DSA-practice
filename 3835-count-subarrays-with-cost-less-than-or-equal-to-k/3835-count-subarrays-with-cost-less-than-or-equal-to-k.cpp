class Solution {
public:
    long long bf(vector<int>& nums, long long k) {
        int n = nums.size();
        long long count = 0;
        for (int i = 0; i < n; ++i) {
            int mn = INT_MAX;
            int mx = INT_MIN;
            for (int j = i; j < n; ++j) {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);
                long long len = j - i + 1LL;
                long long cost = 1LL * (mx - mn) * len;
                if (cost <= k)
                    ++count;
            }
        }
        return count;
    }
    long long better(vector<int>& nums, long long k) {

        multiset<int> st;
        long long ans = 0;
        int left = 0;
        int n = nums.size();
        for (int right = 0; right < n; right++) {
            st.insert(nums[right]);
            while (!st.empty()) {
                long long mx = *st.rbegin();
                long long mn = *st.begin();
                long long len = right - left + 1;
                if ((mx - mn) * len <= k)
                    break;
                // If the window is valid, stop shrinking
                st.erase(st.find(nums[left]));
                left++;
            }
            ans += right - left + 1;
        }
        return ans;
    }
    long long countSubarrays(vector<int>& nums, long long k) {
        int n = nums.size();
        deque<int> maxdq, mindq;
        long long count = 0;
        int left = 0;

        for (int right = 0; right < n; ++right) {
            while (!maxdq.empty() && nums[maxdq.back()] <= nums[right])
                maxdq.pop_back();
            while (!mindq.empty() && nums[mindq.back()] >= nums[right])
                mindq.pop_back();
            maxdq.push_back(right);
            mindq.push_back(right);

            while (left <= right) {
                long long len = right - left + 1LL;
                long long diff =
                    1LL * nums[maxdq.front()] - nums[mindq.front()];
                if (diff * len <= k)
                    break;

                if (maxdq.front() == left)
                    maxdq.pop_front();
                if (mindq.front() == left)
                    mindq.pop_front();
                ++left;
            }

            count += (right - left + 1LL);
        }

        return count;
    }
};