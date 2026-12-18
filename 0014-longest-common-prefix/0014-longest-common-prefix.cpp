class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        const string& first = strs[0];
        int n = strs.size();

        for (int i = 0; i < first.size(); ++i) {
            char c = first[i];

            for (int j = 1; j < n; ++j) {
                if (i == strs[j].size() || strs[j][i] != c)
                    return first.substr(0, i);
            }
        }

        return first;
    }
};