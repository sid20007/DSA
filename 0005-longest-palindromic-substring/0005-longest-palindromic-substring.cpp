class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        if (n < 2) return s;

        int p[2003] = {};
        int center = 0, right = 0;
        int bestLen = 0, bestStart = 0;

        for (int i = 0; i <= 2 * n; ++i) {
            if (i < right)
                p[i] = min(right - i, p[2 * center - i]);

            while (i - p[i] - 1 >= 0 &&
                   i + p[i] + 1 <= 2 * n) {
                int l = i - p[i] - 1;
                int r = i + p[i] + 1;

                if ((l & 1) && s[l / 2] != s[r / 2])
                    break;

                ++p[i];
            }

            if (i + p[i] > right) {
                center = i;
                right = i + p[i];
            }

            if (p[i] > bestLen) {
                bestLen = p[i];
                bestStart = (i - p[i]) / 2;
            }
        }

        return s.substr(bestStart, bestLen);
    }
};