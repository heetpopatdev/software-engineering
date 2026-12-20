class Solution {
public:
    bool isPrime(int n) {

        if(n <= 1) {

            return false;
        }

        for(int i = 2; i <= n-1; i++) {

            if(n % i == 0) {

                return false;
            }
        }
        return true;
    }
};

time O(N)
why:- Because the for loop can check up to n - 2 numbers to find a divisor.

space O(1)
why:- Because only a fixed number of variables are used, regardless of input size.