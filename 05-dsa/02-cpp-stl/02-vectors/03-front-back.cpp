/*

What?
- front() → first element
- back() → last element
Why?
Sometimes we only need the first or last value instead of searching the entire vector. 

*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 20, 30, 40, 50};

    cout << "First element: " << v.front() << endl;

    cout << "Last element: " << v.back() << endl;

    return 0;
}

// First element: 10
// Last element: 50

// front() → O(1)
// back()  → O(1)

