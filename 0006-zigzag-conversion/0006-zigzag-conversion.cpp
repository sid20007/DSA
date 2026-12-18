class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();

        if (numRows == 1 || numRows >= n)
            return s;

        string result;
        result.reserve(n);

        int cycle = 2 * numRows - 2;

        for (int row = 0; row < numRows; ++row) {
            for (int i = row; i < n; i += cycle) {
                result += s[i];

                int diagonal = i + cycle - 2 * row;

                if (row != 0 && row != numRows - 1 && diagonal < n)
                    result += s[diagonal];
            }
        }

        return result;
    }
};