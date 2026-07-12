class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        // brute
        // sort ->  10 , 20 , 30 ,40
        /// 1 based index 1 , 2 ,3 ,4
    
        int n = arr.size(); // 4
        if(n==0) return {};
        unordered_map<int, int> m;
        vector<int> ans = arr;
        sort(arr.begin(), arr.end());
        int backwards = 1;

        // 40 30 20 10
        for (int i = 0; i < n - 1; i++) {
            if (arr[i] == arr[i + 1])
                m[arr[i]] = backwards;
            else
                m[arr[i]] = backwards++;
        }
        m[arr[n - 1]] = backwards;
        vector<int> result;
        for (auto itr : ans) {
            result.push_back(m[itr]);
        }
        return result;
    }
};