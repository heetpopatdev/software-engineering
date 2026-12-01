# Queue (C++ STL)

## What is Queue?

Queue is a container adapter that follows FIFO (First In, First Out).

The element inserted first is removed first.

## Basic Operations

| Operation | Description                     |
| --------- | ------------------------------- |
| push()    | Insert element at the back      |
| emplace() | Construct element at the back   |
| front()   | Access first element            |
| back()    | Access last element             |
| pop()     | Remove first element            |
| size()    | Return number of elements       |
| empty()   | Check whether queue is empty    |
| swap()    | Exchange contents of two queues |

## Time Complexity

| Operation | Complexity |
| --------- | ---------- |
| push()    | O(1)       |
| emplace() | O(1)       |
| front()   | O(1)       |
| back()    | O(1)       |
| pop()     | O(1)       |
| size()    | O(1)       |
| empty()   | O(1)       |
| swap()    | O(1)       |
| Traversal | O(N)       |

## Space Complexity

- Queue storage: O(N)
- Auxiliary space for basic operations: O(1)
- Traversal using a copy: O(N) auxiliary space

## Important Points

- Queue follows FIFO.
- Insertion happens at the back.
- Removal happens from the front.
- Queue does not provide indexing.
- Queue does not provide iterators.
- pop() does not return the removed element.

## Applications

- CPU scheduling
- Printer queue
- BFS graph traversal
- Task scheduling
- Request handling
- Data buffering
