class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int len = strs[0].size();

        for (int i = 1; i < strs.size(); ++i) {
            len = min(len, (int)strs[i].size());

            int j = 0;

            while (j < len && strs[0][j] == strs[i][j])
                ++j;

            len = j;

            if (len == 0)
                return "";
        }

        return strs[0].substr(0, len);
    }
};