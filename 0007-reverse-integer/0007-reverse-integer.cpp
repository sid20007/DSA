class Solution {
public:
    int reverse(int x) {
        int result = 0;

        while (x) {
            if (static_cast<unsigned>(result) + 214748364u
                > 429496728u)
                return 0;

            result = result * 10 + x % 10;
            x /= 10;
        }

        return result;
    }
};