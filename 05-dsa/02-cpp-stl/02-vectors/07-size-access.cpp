A. size()

Returns the number of elements.

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 20, 30, 40, 50};

    cout << "Size: " << v.size();

    return 0;
}

Output:

Size: 5

Complexity:

size() → O(1)

Why?

The vector already maintains its size. It doesn't need to count all the elements every time.

B. Access using index

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 20, 30, 40, 50};

    cout << v[0] << endl;
    cout << v[2] << endl;
    cout << v[4] << endl;

    return 0;
}

Output:

10
30
50

Index visualization

Index:   0    1    2    3    4
Value:  10   20   30   40   50

Complexity

v[index] → O(1)

Why?

The computer can calculate the memory address of the required element directly.

It does not need to travel from index 0 to index 4.

C. at()

cout << v.at(2);

This accesses index 2.

Unlike [], at() checks whether the index is valid and throws an exception if it is out of range.

Both are generally:

O(1)

