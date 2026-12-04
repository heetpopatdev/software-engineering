# C++ STL — Map

## What is Map?

A `map` is an associative STL container that stores elements as key-value pairs in sorted order based on keys.

## Key Features

- Stores key-value pairs.
- Does not allow duplicate keys.
- Allows duplicate values.
- Automatically sorts keys in ascending order.
- Generally implemented using a Red-Black Tree.
- Supports iterators.
- Does not support indexing by position.

## Operations

| Operation       | Purpose                     |
| --------------- | --------------------------- |
| `insert()`      | Insert a key-value pair     |
| `emplace()`     | Construct and insert a pair |
| `operator[]`    | Insert or update a value    |
| `find()`        | Search for a key            |
| `erase()`       | Remove an element           |
| `size()`        | Get total key-value pairs   |
| `empty()`       | Check whether map is empty  |
| `lower_bound()` | First key >= given key      |
| `upper_bound()` | First key > given key       |

## Time Complexity

| Operation        | Complexity     |
| ---------------- | -------------- |
| insert / emplace | O(log N)       |
| assignment       | O(log N)       |
| find             | O(log N)       |
| erase(key)       | O(log N)       |
| erase(iterator)  | Amortized O(1) |
| size / empty     | O(1)           |
| lower_bound      | O(log N)       |
| upper_bound      | O(log N)       |
| Traversal        | O(N)           |

## Learning Outcome

Learned key-value storage, insertion, searching, updating, deletion, traversal and bound operations using the C++ STL Map container.
