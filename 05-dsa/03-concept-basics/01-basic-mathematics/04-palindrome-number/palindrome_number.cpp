class Solution {
public:
    bool isPalindrome(int n) {

        int reversed = 0;

        int num = n;

        if(num < 0) {
            return false;
        }

        while(num != 0) {

            int digit = num % 10;

            reversed = reversed * 10 + digit;
            
            num = num / 10;
        }

        if (n == reversed) {
            return true;
        }
        else {
            return false;
        }
    }
};

time O(log N)
why :- because i process each digit by dividing by 10

space O(1)
why :- because i process each digit by dividing by 10