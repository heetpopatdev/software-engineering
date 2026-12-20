class Solution {
public:
    int primeUptoN(int n) {

        int count = 0;

        for(int i = 2; i <= n; i++) {

            bool isPrime = true;

            for(int j = 2; j < i; j++) {

                if(i % j == 0) {

                    isPrime = false;

                    break;

                }
            }            

            if(isPrime) {

                count++;

            }
        }

        return count;
    }
};

time O(N^2)
why:- Because the outer loop runs up to N times, and the inner loop can also run up to N times.

space O(1)
why:- Because you are using a fixed number of variables, regardless of how large n becomes.


// OPTIMIZED in terms of time complexity
// Sieve of Eratosthenes :- finds all prime numbers up to n by eliminating their multiples.

class Solution {
public:
    int primeUptoN(int n) {

        vector<bool> isPrime(n+1,true);

        isPrime[0] = false;
        isPrime[1] = false;

        
        for(int i = 2; i * i < = n; i++) {

            if(isPrime[i]) {

                for(int j = i * i; j <= n; j += i) {

                    isPrime[j] == false;

                }
            }
        }

        int count = 0;

        for(int i = 2; i <= n; i++) {

            if(isPrime[i]) {

                count++;
            }
        }
    return count;

    }
};

time :- O(N log log N) its better than previous approach O(n^2)
why:- efficiently marks multiples of prime numbers.

space :- O(N) its not better than previous O(1)
why:- because it stores n + 1 Boolean values in the isPrime vector.
