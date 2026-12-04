# C++ STL — Multimap

## What is Multimap?

A `multimap` is an associative STL container that stores key-value pairs and allows duplicate keys while maintaining sorted order.

## Key Features

- Allows duplicate keys.
- Allows duplicate values.
- Automatically sorts keys in ascending order.
- Generally implemented using a Red-Black Tree.
- Supports iterators.
- Does not support indexing by position.

## Operations

| Operation       | Purpose                        |
| --------------- | ------------------------------ |
| `insert()`      | Insert a key-value pair        |
| `emplace()`     | Construct and insert a pair    |
| `find()`        | Search for a key               |
| `count()`       | Count occurrences of a key     |
| `equal_range()` | Get the range of matching keys |
| `erase()`       | Remove elements                |
| `size()`        | Get total key-value pairs      |
| `empty()`       | Check whether empty            |

## Time Complexity

| Operation        | Complexity     |
| ---------------- | -------------- |
| insert / emplace | O(log N)       |
| find             | O(log N)       |
| count            | O(log N + K)   |
| equal_range      | O(log N)       |
| erase(key)       | O(log N + K)   |
| erase(iterator)  | Amortized O(1) |
| size / empty     | O(1)           |
| Traversal        | O(N)           |

## Map vs Multimap

| Feature          | Map | Multimap |
| ---------------- | --- | -------- |
| Key-value pairs  | Yes | Yes      |
| Duplicate keys   | No  | Yes      |
| Sorted keys      | Yes | Yes      |
| Duplicate values | Yes | Yes      |

## Learning Outcome

Learned insertion, searching, counting, equal range, deletion and traversal using the C++ STL Multimap container.
