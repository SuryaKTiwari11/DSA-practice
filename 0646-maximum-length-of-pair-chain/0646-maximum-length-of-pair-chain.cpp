class Solution {
public:
    static bool cmp(vector<int>&a,vector<int>&b){
        return a[1]<b[1];
    }
    int findLongestChain(vector<vector<int>>& pairs) {
        int n = pairs.size();
        if(n==0)return 0;
        sort(pairs.begin(),pairs.end(),cmp);
        int counter = 1;
        int endTime = pairs[0][1];
        for(int i = 1;i<n;i++){
            if(endTime<pairs[i][0])
            {
                counter++;
                endTime = pairs[i][1];
            }
        }
        return counter;
        
    }
};