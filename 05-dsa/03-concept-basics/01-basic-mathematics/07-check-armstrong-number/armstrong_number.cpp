class Solution {
public:
    bool isArmstrong(int n) {

        int original_digit = n;

        int digit_length = to_string(n).length();

        int sum = 0;

        while(original_digit != 0) {

            int digit = original_digit % 10;

            sum += pow(digit,digit_length);

            original_digit = original_digit / 10;
        }
        return sum == n;
    }
};


time O(log N)
why:- Because the loop divides original_digit by 10 in every iteration, reducing the number of digits until it becomes 0.

space O(1)
why:- Because only a fixed number of variables are used, regardless of the input size.
