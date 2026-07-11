class KthLargest {
public:
    priority_queue<int, vector<int>, greater<int>> gq;
    int k;
    KthLargest(int k, vector<int>& nums) {
        this->k = k;

        for (auto itr : nums) {
            gq.push(itr);
            if (gq.size() > k)
                gq.pop();
        }
    }

    int add(int val) {
        gq.push(val);
        if (gq.size() > k) {
            gq.pop();
        }
        return gq.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */
