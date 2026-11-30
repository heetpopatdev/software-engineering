# C++ STL Deque

## What is Deque?

Deque stands for Double-Ended Queue.

It is an STL sequence container that allows efficient insertion
and deletion from both the front and the back.

Unlike a vector, a deque can efficiently add elements at both ends.

Unlike a list, a deque supports random access using indexes.

---

## Why use Deque?

Deque is useful when we need:

- Fast insertion at the beginning
- Fast insertion at the end
- Fast deletion from both ends
- Random access using indexes

---

## Initialization

## TIME & SPACE COMPLEXITY

Time Complexity
Operation Time Complexity
Create empty deque O(1)
Initialize N elements O(N)
push_front() O(1) amortized
push_back() O(1) amortized
emplace_front() O(1) amortized
emplace_back() O(1) amortized
pop_front() O(1)
pop_back() O(1)
front() O(1)
back() O(1)
Access using index [] O(1)
at() O(1)
size() O(1)
empty() O(1)
Traversal O(N)
Searching O(N)
Insert in middle O(N)
Erase in middle O(N)
clear() O(N)
swap() O(1)

Space Complexity
Operation Space Complexity
Empty deque O(1)
Store N elements O(N)
Add one element O(1) extra amortized
Traversal O(1) auxiliary
Searching O(1) auxiliary
Copy another deque O(N)

### Empty Deque

```cpp
deque<int> dq;
```
