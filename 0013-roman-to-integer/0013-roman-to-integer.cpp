class Solution {
public:
    int romanToInt(string s) {
        static constexpr int values[128] = {
            ['I'] = 1,
            ['V'] = 5,
            ['X'] = 10,
            ['L'] = 50,
            ['C'] = 100,
            ['D'] = 500,
            ['M'] = 1000
        };

        int result = 0, prev = 0;

        for (int i = s.size() - 1; i >= 0; --i) {
            int curr = values[s[i]];
            result += curr < prev ? -curr : curr;
            prev = curr;
        }

        return result;
    }
};