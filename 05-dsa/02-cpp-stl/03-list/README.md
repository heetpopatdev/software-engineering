# C++ STL List

## What is List?

A list is an STL sequence container that stores elements using a
doubly linked list.

Each node conceptually stores:

- Previous node pointer
- Value
- Next node pointer

Unlike a vector, list elements are not stored in contiguous memory.

---

## Why use List?

List is useful when frequent insertion and deletion operations
are required, especially at the beginning or when an iterator
to the position is already available.

---

## Initialization

````cpp
list<int> lst;

list<int> lst = {10, 20, 30};

list<int> lst(5, 100);

## Time Complexity

| Operation | Time Complexity | Why? |
|---|---|---|
| Create empty list | O(1) | Initializes list metadata |
| Initialize N elements | O(N) | Creates N nodes |
| push_front() | O(1) | Adds node and updates pointers |
| push_back() | O(1) | Adds node at the end |
| emplace_front() | O(1) | Constructs node at beginning |
| emplace_back() | O(1) | Constructs node at end |
| front() | O(1) | Direct access to first node |
| back() | O(1) | Direct access to last node |
| size() | O(1) | Returns stored element count |
| empty() | O(1) | Checks whether list is empty |
| Traversal | O(N) | Visits every element |
| Searching | O(N) | May check every element |
| Insert using iterator | O(1) | Changes node pointers |
| Erase using iterator | O(1) | Changes node pointers |
| remove(value) | O(N) | Searches for matching values |
| clear() | O(N) | Deletes all nodes |
| reverse() | O(N) | Reverses node connections |
| swap() | O(1) | Exchanges list metadata |

---

## Space Complexity

| Operation | Space Complexity | Why? |
|---|---|---|
| Create empty list | O(1) | Only metadata is stored |
| Store N elements | O(N) | Creates N nodes |
| push_front() | O(1) extra | Creates one node |
| push_back() | O(1) extra | Creates one node |
| emplace_front() | O(1) extra | Creates one node |
| emplace_back() | O(1) extra | Creates one node |
| Traversal | O(1) auxiliary | Uses one variable |
| Searching | O(1) auxiliary | Uses a few variables |
| Insert one element | O(1) extra | Creates one additional node |
| Erase one element | O(1) extra | No additional container |
| reverse() | O(1) auxiliary | Reuses existing nodes |
| Copy another list | O(N) | Creates a separate copy |

---

## Important Complexity Concept

### Time Complexity
How the amount of work increases when the number of elements (N) increases.

### Space Complexity
How much memory is required to store elements and perform operations.

### Auxiliary Space
Extra memory used by an operation, excluding the original list.

Example:

```cpp
list<int> lst = {10, 20, 30, 40, 50};
````
