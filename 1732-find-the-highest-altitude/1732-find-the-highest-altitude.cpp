class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();
        int prev = 0;
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            int a = prev + gain[i];
            maxi = max(a, maxi);
            prev = a;
        }
        return maxi;
    }
};