# C++ Standard Template Library (STL)

## About

Learning and practising C++ STL concepts for DSA
and competitive programming.

## Topics Covered

[Containers] —> Where you store data

-A container is like a box that stores multiple values.

-For example, suppose you have five student marks:

vector<int> marks = {70,80,90,65,85};

Here, vector is a container that stores five integers.

-Different containers store data in different ways.
Vector

Stores elements in a dynamic array. You can access elements using indexes.

Example: [10, 20, 30, 40]

Stack

Follows LIFO: Last In, First Out.

Like a stack of plates.

Queue

Follows FIFO: First In, First Out.

Like people standing in a line.

Set

Stores unique elements in sorted order.

Example: {10, 20, 30}

We will learn each one separately.

[Algorithms] -> Ready-made operations

Algorithms are functions that perform operations on data.

vector<int> numbers = {50, 10, 40, 20, 30};

sort(numbers.begin(), numbers.end());

Output:

10 20 30 40 50

Other examples:

Function Purpose
sort() Sort elements
find() Search for an element
count() Count matching elements
reverse() Reverse elements
max_element() Find maximum element
accumulate() Calculate sum
next_permutation() Generate next permutation

[Functions] -> Reusable operations

A function is a block of code that performs a particular task.

For example:

int add(int a, int b) {
return a + b;
}

Here, add() is a function.

In my STL syllabus, i will practise utilities such as for_each() and transform().

One important distinction: STL algorithms are generally implemented as function templates. They operate on data through iterators.

[Iterators] -> How you move through a container

Imagine a vector:

vector<int> numbers = {10, 20, 30, 40};

Think of an iterator as a pointer-like object that tells you where an element is located inside a container.

10 -> index 0

20 -> index 1

30 -> index 2

40 -> index 3

begin() → 10

end() -> after 40

end() does not point to the last element. It represents the position just after the last element.

Example:

#include <bits/stdc++.h>
using namespace std;

int main() {
vector<int> numbers = {10, 20, 30, 40};

    vector<int>::iterator it;

    for (it = numbers.begin(); it != numbers.end(); it++) {
        cout << *it << " ";
    }

    return 0;

}

Output:

10 20 30 40

Why do iterators matter?

Because STL algorithms use iterators to access container elements. For example, sort(), find() and reverse() work with iterator ranges.

I can also use a simpler range-based for loop:

for (int num : numbers) {
cout << num << " ";
}

This is called a range-based for loop. It visits every element automatically.

1. Pair(Utility Library)
2. Vectors
   - Initialisation
   - push_back
   - front
   - back
   - iterator
   - for each
   - erase
   - insert
   - size
   - access element
   - swap
   - clear
3. List
   - push_front / emplace_front
   - front
4. deque
5. stack (Lifo)
   - push
   - top
   - pop
   - size
   - swap
   - empty
6. Queue (Fifo)
   - push / emplace
   - front
   - pop
   - size
   - swap
   - empty
7. Priority Queue (Internally heap)
   - top
   - pop
   - push / emplace
   - empty
   - size
8. Set Container
   - insert / emplace
   - find()
   - erase (iterator, element, (it1, it2))
   - count
   - lower_bound
   - upper_bound
9. multiset
   - insert
   - erase
10. unordered_set (lower_bound and upper_bound not works)

11. map
    - insert / emplace / mpp[key] = value
    - find
    - empty
    - size
    - lower_bound
    - upper_bound

12. multimap
    - equal range

13. Functions and Algorithms
    - sort
    - accumulate
    - count
    - find
    - comparator
    - next_permutation
    - max_element
    - reverse
    - pow

## Learning Goals

- Understand STL containers.
- Learn commonly used STL functions.
- Understand time and space complexity.
- Implement STL operations in C++.
- Apply STL in DSA problems.

## Language

C++
