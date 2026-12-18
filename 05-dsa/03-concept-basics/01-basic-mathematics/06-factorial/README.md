# Factorial of a Given Number

## Problem

Calculate the factorial of a given non-negative integer.

## Approach

1. Initialize ans = 1.
2. Start a for loop from 1 to n.
3. Multiply ans by i in every iteration.
4. Return ans.

## Code

See factorial.cpp

## Complexity Analysis

- Time Complexity: O(N)
- Why: The for loop runs N times, performing one multiplication in each iteration.

- Space Complexity: O(1)
- Why: We use only two variables, ans and i, regardless of the input size.

## Test Cases

| Input | Output |
| ----- | ------ |
| 0     | 1      |
| 1     | 1      |
| 3     | 6      |
| 5     | 120    |

## Status

Solved
