class Solution {
public:
    int reverseNumber(int n) {

        string int_to_string = to_string(n);

        string reversedString = "";

        for(int i = int_to_string.length() - 1; i >= 0; i--) {
            reversedString += int_to_string[i];
        }

        int reverseNumber = stoi(reversedString);

        return reverseNumber;
    }
};

time O(log N)
why :- The loop processes each digit once.

space O(log N)
why :- Both strings use memory proportional to the number of digits.


class Solution {
public:
    int reverseNumber(int n) {

     int reversed = 0;

     while(n != 0) {

        int digit = n % 10;

        reversed = reversed * 10 + digit;

        n = n / 10;

     }

     return reversed;

    }
};

time O(log N)
why :- Because the while loop divides n by 10 in every iteration, removing one digit each time.

space O(1)
why:- Because the algorithm uses only a fixed number of integer variables, regardless of the input size.
