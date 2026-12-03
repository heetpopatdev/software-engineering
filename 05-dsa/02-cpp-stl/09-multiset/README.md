# C++ STL — Multiset

## What is Multiset?

A `multiset` is an associative STL container that stores duplicate elements while automatically maintaining sorted ascending order.

## Key Features

- Allows duplicate elements.
- Automatically sorts elements.
- Generally implemented using a Red-Black Tree.
- Supports iterators.
- Does not support indexing.

## Operations

| Operation       | Purpose                         |
| --------------- | ------------------------------- |
| `insert()`      | Insert an element               |
| `emplace()`     | Construct and insert an element |
| `find()`        | Find an element                 |
| `count()`       | Count occurrences               |
| `erase()`       | Remove elements                 |
| `lower_bound()` | First element >= value          |
| `upper_bound()` | First element > value           |
| `size()`        | Total number of elements        |
| `empty()`       | Check whether empty             |

## Time Complexity

| Operation        | Complexity     |
| ---------------- | -------------- |
| insert / emplace | O(log N)       |
| find             | O(log N)       |
| count            | O(log N + K)   |
| erase(value)     | O(log N + K)   |
| erase(iterator)  | Amortized O(1) |
| lower_bound      | O(log N)       |
| upper_bound      | O(log N)       |
| size / empty     | O(1)           |
| Traversal        | O(N)           |

K = number of matching occurrences.

## Set vs Multiset

| Feature      | Set                  | Multiset                |
| ------------ | -------------------- | ----------------------- |
| Duplicates   | Not allowed          | Allowed                 |
| Sorted order | Yes                  | Yes                     |
| count(value) | 0 or 1               | 0 to N                  |
| erase(value) | Removes unique value | Removes all occurrences |

## Learning Outcome

Learned how to insert, search, count, erase, traverse and use bounds in the C++ STL Multiset container.
