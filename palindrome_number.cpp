// Problem 9: Palindrome Number
// Return true if integer is palindrome, otherwise false.

class Solution {
public:
    bool isPalindrome(int n) {
        if (n < 0) return false; // negatives are not palindromes

        int original = n;
        long rev = 0;

        while (n != 0) {
            int d = n % 10;
            rev = rev * 10 + d;
            n = n / 10;
        }

        return (rev == original);
    }
};
