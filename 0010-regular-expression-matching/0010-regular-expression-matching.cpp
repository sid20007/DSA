class Solution {
public:
    bool isMatch(string s, string p) {
        int m = s.size(), n = p.size();
        bool dp[21] = {};

        dp[0] = true;

        for (int j = 2; j <= n; ++j) {
            if (p[j - 1] == '*')
                dp[j] = dp[j - 2];
        }

        for (int i = 1; i <= m; ++i) {
            bool diagonal = dp[0];
            dp[0] = false;

            for (int j = 1; j <= n; ++j) {
                bool previous = dp[j];

                if (p[j - 1] == '*') {
                    dp[j] = dp[j - 2] ||
                            (previous &&
                             (p[j - 2] == '.' ||
                              p[j - 2] == s[i - 1]));
                } else {
                    dp[j] = diagonal &&
                            (p[j - 1] == '.' ||
                             p[j - 1] == s[i - 1]);
                }

                diagonal = previous;
            }
        }

        return dp[n];
    }
};