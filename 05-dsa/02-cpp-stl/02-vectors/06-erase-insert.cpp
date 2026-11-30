A. erase()
Removes an element from the vector.

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 20, 30, 40, 50};

    // Remove element at index 1
    v.erase(v.begin() + 1);

    for(int x : v) {
        cout << x << " ";
    }

    return 0;
}

Output

10 30 40 50

Why?

v.begin() + 1

Means the iterator pointing to index 1.

Index:

 0   1   2   3   4
[10][20][30][40][50]

We remove 20.

The remaining elements shift left.

Complexity

erase() → O(N)

Because elements after the removed position may need to shift.

B. insert()
Adds an element at a specific position.

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 30, 40, 50};

    // Insert 20 at index 1
    v.insert(v.begin() + 1, 20);

    for(int x : v) {
        cout << x << " ";
    }

    return 0;
}

Output

10 20 30 40 50

Complexity

Middle insert → O(N)

Because existing elements may need to shift right.
