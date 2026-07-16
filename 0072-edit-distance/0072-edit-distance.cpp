class Solution {
public:
    int f(string word1, string word2, int i, int j, vector<vector<int>>& dp) {
        if (i == word1.length())
            return word2.length() - j;
        if (j == word2.length())
            return word1.length() - i;
        // let us understand the base case first, surya
        // manlo where word1 is smaller than word2
        // remember our goal is convert word1 in to word2

        // so in the when we have applied all operation
        // we need to insert the remaining char from word2 into
        // word1 so that y we do word2.length() - j;

        // similarly there might be a case where word1 is larger
        // than word2 hence in the end we need to delete remaining
        // elements to convert word1 into word2 thats y we do
        // word1.length() - i;

        // basic memo
        if (dp[i][j] != -1)
            return dp[i][j];

        // to store ans
        int ans = 0;
        if (word1[i] == word2[j]) // if same just move ahead
            return f(word1, word2, i + 1, j + 1, dp);
        else {
            // when we delete , hum curr ith remove kar rahe hai
            // we dont actually we pretend to in all scnreo
            // since we have remove i ,
            // we compare i+1 to remain thing
            int delet = 1 + f(word1, word2, i + 1, j, dp);

            // jab hum insert karte hai
            //  we are adding char from word2 to word1 
            //jth wala hi dala hai (...inverse of delete)
            // after this we compare (j+1)
            //(j wala)vo toh same hi hoga, vo hi insert kiya hai
            // but i stays the same since we need to process char in
            // word1
            int insert = 1 + f(word1, word2, i, j + 1, dp);

            // jab hum replace karte hai
            // we are changing the ith char to match with jth char
            // since both are now match we move both the pointers
            int replace = 1 + f(word1, word2, i + 1, j + 1, dp);

            dp[i][j] = min({insert, replace, delet});
        }
        return dp[i][j];
    }

    int minDistance(string word1, string word2) {
        int m = word1.size();
        int n = word2.size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return f(word1, word2, 0, 0, dp);
    }
};