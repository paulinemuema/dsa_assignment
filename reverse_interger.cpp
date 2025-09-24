// Problem 7: Reverse Integer
// Reverse digits of a 32-bit signed integer.
// If overflow occurs, return 0.

class Solution {
public:
    int reverse(int n) {
        long ans = 0;

        while (n != 0) {
            int digit = n % 10;       // take last digit
            ans = ans * 10 + digit;   // build reversed number
            n = n / 10;
        }

        // check 32-bit signed integer range
        if (ans > 2147483647 || ans < -2147483648) {
            return 0;
        }

        return (int)ans;
    }
};
