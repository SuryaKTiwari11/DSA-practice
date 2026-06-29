class Solution {
public:
    int minBitFlips(int start, int goal) {
        int ans = start ^ goal;
        int counter=0;
        while(ans)
        {
            counter+=ans&1;
            ans/=2;
        }return counter;
    }
};