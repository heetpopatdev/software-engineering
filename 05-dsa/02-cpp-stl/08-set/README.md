# Set (C++ STL)

## What is Set?

Set is an STL container that stores unique elements
in sorted ascending order by default.

## Basic Operations

| Operation     | Description                     |
| ------------- | ------------------------------- |
| insert()      | Insert an element               |
| emplace()     | Construct an element            |
| find()        | Search for an element           |
| count()       | Check whether an element exists |
| erase()       | Remove an element               |
| lower_bound() | First element >= given value    |
| upper_bound() | First element > given value     |
| size()        | Return number of elements       |
| empty()       | Check whether set is empty      |
| begin()       | Iterator to first element       |
| end()         | Iterator past the last element  |

## Time Complexity

| Operation       | Complexity     |
| --------------- | -------------- |
| insert()        | O(log N)       |
| emplace()       | O(log N)       |
| find()          | O(log N)       |
| count()         | O(log N)       |
| erase(value)    | O(log N)       |
| erase(iterator) | Amortized O(1) |
| lower_bound()   | O(log N)       |
| upper_bound()   | O(log N)       |
| size()          | O(1)           |
| empty()         | O(1)           |
| Traversal       | O(N)           |

## Space Complexity

- Set storage: O(N)
- Basic operation auxiliary space: O(1)
- Traversal auxiliary space: O(1)

## Important Points

- Set stores only unique elements.
- Elements are automatically sorted.
- Duplicate insertion is ignored.
- Set does not support indexing.
- Set supports iterators.
- Default sorting order is ascending.
- Use lower_bound() for >=.
- Use upper_bound() for >.

## Applications

- Removing duplicates
- Maintaining sorted data
- Fast searching
- Finding ranges
- Competitive programming
