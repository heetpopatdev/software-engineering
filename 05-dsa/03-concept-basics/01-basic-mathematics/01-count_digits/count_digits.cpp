class Solution {
public:
    int countDigit(int n) {
        int count_digit = 0;
        string num = to_string(n);
        for(int i = 0; i < num.length(); i++) {
            count_digit++;
        }
        return count_digit;
    }
};
/* 
TIME O(N) 
why :- Because the loop visits every character exactly once.

SPACE O(N) as well
why :- because the string stores N digits.
*/

// MORE OPTIMIZED APPROACH
 
class Solution {
public:
    int countDigit(int n) {

        int count = 0;

        if (n == 0) {
            return 1;
        }
        while(n != 0) {
            n = n / 10;
            count++;
        }
        return count;
    }
};

/* worst time complexity is :- O(Log N)
why :- because we divide the number by 10 in every iteration.

worst space complexity is :- O(1)
why :- because we use only a fixed number of variables. */
