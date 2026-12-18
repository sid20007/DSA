class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 10)
            return x >= 0;

        if (x % 10 == 0)
            return false;

        int rev = 0;

        do {
            rev = rev * 10 + x % 10;
            x /= 10;
        } while (x > rev);

        return x == rev || x == rev / 10;
    }
};