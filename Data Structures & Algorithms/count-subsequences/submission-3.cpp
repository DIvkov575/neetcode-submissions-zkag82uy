class Solution {
public:
    int numDistinct(string s, string t) {
        int n = s.size();
        int m = t.size();


        vector<vector<int>> dp(n, vector<int>(m));
        for (int i = 0; i < n; ++i) {
            if (s[i] == t[0]) {
                dp[i][0] = 1;
            }
        }

        for (int ti = 1; ti < m; ++ti) {
            int accumulator = dp[ti-1][ti-1];

            for (int si = ti; si < n; ++si) {
                if (s[si] == t[ti]) { dp[si][ti] = accumulator; }
                accumulator += dp[si][ti - 1];
            }
        }
        int accumulator = 0;
        for (int i = 0; i < n; ++i) { accumulator += dp[i][m-1]; }
        return accumulator;

        
    }
};
