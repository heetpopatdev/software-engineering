# Largest Digit in a Number

## Problem

Find the largest digit present in a given integer.

## Approach

1. Extract the last digit using n % 10.
2. Remove the last digit using n / 10.
3. Compare the extracted digit with largestDigit.
4. Update largestDigit if the extracted digit is greater.
5. Repeat until n becomes 0.

## Code

See largest_digit.cpp

## Complexity Analysis

- Time Complexity: O(log N)
- Why: We divide n by 10 in every iteration, reducing the number of digits until it becomes 0.

- Space Complexity: O(1)
- Why: We use only a fixed number of variables, regardless of the input size.

## Test Cases

| Input | Output |
| ----- | ------ |
| 25    | 5      |
| 99    | 9      |
| 5832  | 8      |
| 1     | 1      |

## Status

Solved
