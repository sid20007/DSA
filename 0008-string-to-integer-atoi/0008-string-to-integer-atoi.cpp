class Solution {
public:
    int myAtoi(string s) {
        const char* p = s.c_str();

        while (*p == ' ')
            ++p;

        int sign = 1;

        if (*p == '-' || *p == '+') {
            sign = (*p == '-') ? -1 : 1;
            ++p;
        }

        int result = 0;

        while (*p >= '0' && *p <= '9') {
            int digit = *p++ - '0';

            if (result > 214748364 ||
                (result == 214748364 && digit > 7))
                return sign == 1 ? INT_MAX : INT_MIN;

            result = result * 10 + digit;
        }

        return sign * result;
    }
};