What?

Creating a smaller vector from part of another vector.

Why?

Sometimes a problem gives us a large vector, but we only want a specific range.

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10,20,30,40,50,60};

    // Copy elements from index 1 to index 4 (excluding index 4)

    vector<int> subVec(v.begin() + 1, v.begin+4);

    cout << "Subvector: ";

    for(int x : subVec) {
        cout << x << " ";
    }

    return 0;
}

Output

Subvector: 20 30 40

Understand the range

v.begin() + 1

Starts at index 1 → 20.

v.begin() + 4

Stops before index 4 → 50 is not copied.

Therefore, copied elements:

20 30 40

Complexity

If we copy K elements:

Time → O(K)
Space → O(K)

Why?

We have to copy K elements, and the new vector needs memory to store K elements.

