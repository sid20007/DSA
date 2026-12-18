class Solution {
public:
    string intToRoman(int num) {
        static constexpr const char* thousands[] = {
            "", "M", "MM", "MMM"
        };

        static constexpr const char* hundreds[] = {
            "", "C", "CC", "CCC", "CD",
            "D", "DC", "DCC", "DCCC", "CM"
        };

        static constexpr const char* tens[] = {
            "", "X", "XX", "XXX", "XL",
            "L", "LX", "LXX", "LXXX", "XC"
        };

        static constexpr const char* ones[] = {
            "", "I", "II", "III", "IV",
            "V", "VI", "VII", "VIII", "IX"
        };

        string result;
        result.reserve(15);

        result += thousands[num / 1000];
        result += hundreds[num / 100 % 10];
        result += tens[num / 10 % 10];
        result += ones[num % 10];

        return result;
    }
};