# Count Prime Numbers Till N

## Problem

Count the total number of prime numbers in the range [1, N].

## Approach 1: Brute Force

Check every number from 2 to N.

For each number, check whether it has any divisor
other than 1 and itself.

### Complexity

Time: O(N^2)

Why:
The outer loop runs up to N times, and the inner
loop can also run up to N times.

Space: O(1)

Why:
Only a fixed number of variables are used.

## Approach 2: Sieve of Eratosthenes

The Sieve of Eratosthenes finds all prime numbers
up to N by eliminating their multiples.

### Working

1. Initially mark all numbers as true.
2. Mark 0 and 1 as false.
3. Start from 2.
4. Eliminate multiples of each prime number.
5. Skip numbers already marked false.
6. Count the remaining true values.

### Complexity

Time: O(N log log N)

Why:
The algorithm efficiently marks multiples of prime numbers.

Space: O(N)

Why:
It stores N+1 Boolean values in the isPrime vector.

## Example

Input: N = 10

Prime numbers: 2, 3, 5, 7

Output: 4
