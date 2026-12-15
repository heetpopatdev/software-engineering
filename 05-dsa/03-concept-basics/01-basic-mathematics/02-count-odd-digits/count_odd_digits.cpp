class Solution {
public:
    int countOddDigit(int n) {
        int count = 0;
        int digit = 0;

        while (n != 0) {
            digit = n % 10;

            if (digit % 2 != 0) {
                count++;
            }

            n = n / 10;
        }

        return count;
    }
};

/* worst time complexity :- O(log N)
why :- each iteration removes one digit

worst space complexity :- O(1)
why :- only a fixed number of variables.
 */
