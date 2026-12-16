# 4. Palindrome Number

## Problem Statement

You are given an integer `n`. Check whether the given number is a palindrome number or not.

Return `true` if it is a palindrome number; otherwise, return `false`.

A palindrome number is a number that reads the same from left to right and right to left.

## Examples

**Example 1:**

Input: `n = 121`

Output: `true`

Explanation: 121 reads the same from left to right and right to left.

**Example 2:**

Input: `n = 123`

Output: `false`

Explanation: From left to right, it is 123. From right to left, it is 321.

**Example 3:**

Input: `n = 101`

Output: `true`

Explanation: 101 reads the same in both directions.

## Approach: Mathematical

1. Initialize `reversed = 0`.
2. Store the original number in another variable `num`.
3. Check if the number is negative. If it is, return false.
4. Extract the last digit using `num % 10`.
5. Append the extracted digit to the reversed number using `reversed * 10 + digit`.
6. Remove the last digit using `num / 10`.
7. Repeat until `num` becomes 0.
8. Compare the reversed number with the original number.
9. If both are equal, return true; otherwise, return false.

## Complexity Analysis

- **Time Complexity: O(log N)**

  Because the while loop divides the number by 10 in every iteration, removing one digit each time.

- **Auxiliary Space Complexity: O(1)**

  Because the algorithm uses only a fixed number of integer variables, regardless of the input size.

## Key Concepts Learned

- Modulo operator (`%`)
- Integer division (`/`)
- Extracting and removing digits
- Number reversal
- Boolean return values (`true` and `false`)
- Comparing original and reversed numbers
- Time and space complexity analysis
