# Stack (STL)

## 1. What is Stack?

Stack is a container adapter that follows the **LIFO (Last In, First Out)** principle.

The element inserted last is removed first.

## 2. Why use Stack?

- Manage elements in LIFO order.
- Undo/Redo operations.
- Function calls and recursion.
- Parentheses matching.
- Reversing data.
- DFS and other DSA problems.

## 3. Main Operations

| Operation   | Purpose               | Time Complexity |
| ----------- | --------------------- | --------------- |
| `push()`    | Add element           | O(1)            |
| `emplace()` | Construct/add element | O(1)            |
| `top()`     | Access top element    | O(1)            |
| `pop()`     | Remove top element    | O(1)            |
| `size()`    | Number of elements    | O(1)            |
| `empty()`   | Check if empty        | O(1)            |
| `swap()`    | Exchange stacks       | O(1)            |

## 4. Important Points

- Stack follows LIFO.
- Only the top element is directly accessible.
- Stack does not support indexing.
- Stack does not provide iterators.
- `pop()` removes an element but does not return it.
- To traverse, copy the stack and repeatedly use `top()` and `pop()`.

## 5. Example

```cpp
stack<int> s;

s.push(10);
s.push(20);
s.push(30);

cout << s.top(); // 30

s.pop();

cout << s.top(); // 20
```

## 6. Complexity

- Operations: O(1)
- Traversal: O(N)
- Copying a stack of N elements: O(N)
- Stack storage: O(N)
- Traversal using a copy: O(N) auxiliary space

## 7. LIFO Visualization

```text
        TOP
         ↓
       [30]  ← Last inserted
       [20]
       [10]  ← First inserted

       pop() removes 30
```

## 8. Practice

Solve the questions in `07-practice-questions.cpp`.

---

**Learning Status:** Completed Basics
