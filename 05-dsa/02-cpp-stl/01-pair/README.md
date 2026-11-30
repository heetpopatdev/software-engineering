# C++ STL - Pair

## 1. What is Pair?

Pair is an STL utility that stores two related values together.

## 2. Why use Pair?

- Store two related values in one variable.
- Store different data types together.
- Useful in DSA problems.

## 3. Syntax

pair<int, int> p = {10, 20};

## 4. Accessing Elements

p.first
p.second

## 5. Creating Pair

pair<int, int> p = {10, 20};

pair<int, int> p = make_pair(10, 20);

auto p = make_pair(10, 20);

## 6. Nested Pair

{% raw %}

```cpp
pair<int, char> p = {4, 'h'};
cout << p.first;
```

{% endraw %}

p.first.first
p.first.second
p.second

## 7. Complexity

Access: O(1)
Modification: O(1)
Space: O(1) for fixed-size members.

## 8. DSA Applications

- Number and frequency
- Element and index
- Student ID and marks
- Sorting pairs
