class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};

        static const string letters[] = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        int count = 1;

        for (char d : digits)
            count *= letters[d - '0'].size();

        vector<string> result;
        result.reserve(count);

        string current(digits.size(), ' ');

        auto dfs = [&](auto&& self, int i) -> void {
            if (i == digits.size()) {
                result.push_back(current);
                return;
            }

            for (char c : letters[digits[i] - '0']) {
                current[i] = c;
                self(self, i + 1);
            }
        };

        dfs(dfs, 0);
        return result;
    }
};