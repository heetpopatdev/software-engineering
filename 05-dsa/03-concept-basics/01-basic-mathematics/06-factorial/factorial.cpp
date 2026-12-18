class Solution {
public:
    int factorial(int n) {

        if(n == 0 || n == 1) {
            return 1;
        }

        return n * factorial(n-1);
    }
};

time : O(N)

Why:- The function calls itself N times until it reaches 0.

space : O(N)

why :- Each recursive call takes some memory in the call stack.



OPTIMIZED


class Solution {
public:
    int factorial(int n) {

        int ans = 1;

        for(int i = 1; i <= n; i++) {
            ans *= i;
        }
        return ans;
    }
};

time : O(N)

Why:- The for loop runs n times, performing one multiplication in each iteration.

space : O(1)

why :- We use only two variables (ans and i), regardless of the input size.


