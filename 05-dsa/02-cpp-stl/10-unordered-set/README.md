# C++ STL — Unordered Set

## What is Unordered Set?

An `unordered_set` is an associative STL container that stores unique elements without maintaining sorted order.

It uses hashing for efficient insertion, searching and deletion.

## Key Features

- Does not allow duplicate elements.
- Does not maintain sorted order.
- Uses a Hash Table.
- Supports iterators.
- Does not support indexing.
- Provides average O(1) search, insertion and deletion.

## Operations

| Operation   | Purpose                 |
| ----------- | ----------------------- |
| `insert()`  | Insert an element       |
| `emplace()` | Construct and insert    |
| `find()`    | Search for an element   |
| `count()`   | Check element existence |
| `erase()`   | Remove an element       |
| `size()`    | Get total elements      |
| `empty()`   | Check whether empty     |
| `begin()`   | First iterator          |
| `end()`     | Past-the-end iterator   |

## Time Complexity

| Operation        | Average | Worst |
| ---------------- | ------- | ----- |
| insert / emplace | O(1)    | O(N)  |
| find             | O(1)    | O(N)  |
| count            | O(1)    | O(N)  |
| erase(value)     | O(1)    | O(N)  |
| erase(iterator)  | O(1)    | O(N)  |
| size / empty     | O(1)    | O(1)  |
| Traversal        | O(N)    | O(N)  |

## Set vs Unordered Set

| Feature        | Set            | Unordered Set |
| -------------- | -------------- | ------------- |
| Duplicates     | Not allowed    | Not allowed   |
| Sorted order   | Yes            | No            |
| Implementation | Red-Black Tree | Hash Table    |
| Average search | O(log N)       | O(1)          |

## Learning Outcome

Learned insertion, searching, deletion, counting, traversal and hashing in the C++ STL Unordered Set container.
