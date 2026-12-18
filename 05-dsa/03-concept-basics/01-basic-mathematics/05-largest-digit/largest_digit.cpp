class Solution {
public:
    int largestDigit(int n) {

        int largestDigit = 0;

        int lastDigit = 0;

        while(n != 0) {

            lastDigit = n % 10;

            n = n / 10;

            if(lastDigit > largestDigit) {
                largestDigit = lastDigit;
            }
        }
        return largestDigit;
    }
};

time :- O(log N)
why:- We divide n by 10 in every iteration, reducing the number of digits until it becomes 0.

space :- O(1)
why:- We use only a fixed number of variables, regardless of the input size.
