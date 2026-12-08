class Solution {
public:
    int minDistance(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();

        if (n == 0) { return m; }
        if (m == 0) { return n; }


        vector<vector<int>> dp(n+1, vector<int>(m+1));

        if (word1[0] != word2[0]) { dp[0][0] = 1;  }

        for (int i = 0; i < n+1; ++i) {
            dp[i][0] = i;
        }
        for (int j = 0; j <= m; ++j) {
            dp[0][j] = j;
        }

        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= m; ++j) {
                dp[i][j] = min({
                    dp[i-1][j] + 1,
                    dp[i-1][j-1] + 1,
                    dp[i][j-1] + 1,
                });

                if (word1[i-1] == word2[j-1]) {
                    dp[i][j] = min({
                        dp[i][j],
                        dp[i-1][j-1]
                    });
                }
            }
        }

        return dp[n][m];
        
    }
};
