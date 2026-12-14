# 2. Count Number of Odd Digits in a Number

## Problem Statement

You are given an integer n.
Return the number of odd digits present in the number.

The number has no leading zeroes, except when
the number is 0 itself.

## Examples

Input: n = 5
Output: 1

Input: n = 25
Output: 1

Input: n = 15
Output: 2

## Approach: Mathematical

1. Initialize count = 0.
2. Extract the last digit using n % 10.
3. Check whether the digit is odd using digit % 2 != 0.
4. If odd, increment count.
5. Remove the last digit using n / 10.
6. Repeat until n becomes 0.
7. Return count.

## C++ Solution

See count_odd_digits.cpp.

## Complexity Analysis

Time Complexity: O(log N)
Why: Each iteration removes one digit.

Auxiliary Space Complexity: O(1)
Why: Only a fixed number of variables are used.

## Key Learning

- n % 10 extracts the last digit.
- digit % 2 checks whether a digit is odd or even.
- n / 10 removes the last digit.
