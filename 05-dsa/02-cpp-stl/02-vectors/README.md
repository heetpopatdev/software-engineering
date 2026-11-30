# C++ STL - Vectors

## 1. What is Vector?

A vector is a dynamic array that can automatically
manage its storage as elements are added or removed.

## 2. Why use Vector?

- Dynamic size
- Fast random access
- Easy insertion at the end
- Useful in DSA and competitive programming

## 3. Initialisation

vector<int> v;
vector<int> v = {10, 20, 30};
vector<int> v(5);
vector<int> v(5, 100);

## 4. Important Operations

- push_back() - Add element at end
- front() - First element
- back() - Last element
- begin() - Iterator to first element
- end() - Iterator after last element
- rbegin() - Reverse iterator to last element
- rend() - Reverse end position
- erase() - Remove elements
- insert() - Insert elements
- size() - Number of elements
- [] / at() - Access elements
- swap() - Exchange vectors
- clear() - Remove all elements

## 5. Traversal

Index-based:
for(int i = 0; i < v.size(); i++)

Iterator-based:
for(auto it = v.begin(); it != v.end(); it++)

Range-based:
for(int x : v)

Reverse:
for(auto it = v.rbegin(); it != v.rend(); it++)

## 6. Time Complexity

- Access: O(1)
- front/back: O(1)
- size: O(1)
- push_back: O(1) amortized
- Iterator traversal: O(N)
- erase: O(N)
- Middle insert: O(N)
- swap: O(1)
- clear: O(N)

## 7. Space Complexity

N elements: O(N)
Auxiliary space for simple traversal: O(1)

## 8. DSA Applications

- Finding minimum and maximum
- Sum and average
- Removing duplicates
- Array rotation
- Prefix sums
- Two pointers
- Sliding window
