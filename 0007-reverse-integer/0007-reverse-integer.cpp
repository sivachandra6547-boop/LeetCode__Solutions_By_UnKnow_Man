class Solution {
public:
    int reverse(int x) {
        int remainder;
        int reversed = 0;

        while (x != 0) {
            remainder = x % 10;
            x = x / 10;

            if (reversed > 214748364 ||
                (reversed == 214748364 && remainder > 7)) {
                return 0;
            }

            if (reversed < -214748364 ||
                (reversed == -214748364 && remainder < -8)) {
                return 0;
            }

            reversed = reversed * 10 + remainder;
        }

        return reversed;
    }
};