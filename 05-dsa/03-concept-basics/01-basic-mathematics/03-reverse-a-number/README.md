# 3. Reverse a Number

## Problem Statement

You are given an integer `n`. Return the integer formed by placing the digits of `n` in reverse order.

## Examples

**Example 1:**

Input: `n = 25`

Output: `52`

Explanation: Reverse of 25 is 52.

**Example 2:**

Input: `n = 123`

Output: `321`

Explanation: Reverse of 123 is 321.

**Example 3:**

Input: `n = 54`

Output: `45`

## Approach: Mathematical

1. Initialize `reversed = 0`.
2. Extract the last digit using `n % 10`.
3. Append the extracted digit to the reversed number using `reversed * 10 + digit`.
4. Remove the last digit using `n / 10`.
5. Repeat until `n` becomes 0.
6. Return the reversed number.

## Complexity Analysis

- **Time Complexity: O(log N)**

  Because the while loop divides n by 10 in every iteration, removing one digit each time.

- **Auxiliary Space Complexity: O(1)**

  Because the algorithm uses only a fixed number of integer variables, regardless of the input size.

## Key Concepts Learned

- Modulo operator (`%`)
- Integer division (`/`)
- While loop
- Digit extraction
- Mathematical number reversal
- Time and space complexity
