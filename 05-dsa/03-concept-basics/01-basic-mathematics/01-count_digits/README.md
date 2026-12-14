# 1. Count Digits of a Number

## Problem Statement

You are given an integer n.
Return the number of digits present in the number.

The number has no leading zeroes, except when
the number is 0 itself.

## Examples

Input: n = 4
Output: 1

Input: n = 14
Output: 2

Input: n = 234
Output: 3

## Approach: Mathematical

1. Handle n = 0 separately.
2. Initialize count = 0.
3. Divide n by 10 in every iteration.
4. Increment count for every digit removed.
5. Return count.

## C++ Solution

See count_digits.cpp.

## Complexity Analysis

Time Complexity: O(log N)
Why: Each iteration removes one digit by dividing by 10.

Auxiliary Space Complexity: O(1)
Why: Only a fixed number of variables are used.

## Key Learning

Integer division by 10 removes the last digit.
