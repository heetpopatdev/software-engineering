A. swap()
Exchanges the contents of two vectors.

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v1 = {1, 2, 3};
    vector<int> v2 = {4, 5, 6};

    swap(v1, v2);

    cout << "v1: ";

    for(int x : v1) {
        cout << x << " ";
    }

    cout << "\nv2: ";

    for(int x : v2) {
        cout << x << " ";
    }

    return 0;
}

Output

v1: 4 5 6
v2: 1 2 3

Complexity

swap() → O(1)

Why?

The vector swaps its internal storage information rather than individually swapping every element.

B. clear()
Removes all elements.

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 20, 30, 40};

    v.clear();

    cout << "Size: " << v.size();

    return 0;
}

Output

Size: 0

Complexity

clear() → O(N)

Why?

The vector must destroy/remove its N elements.
clear() makes the vector empty. Its capacity may remain allocated.

