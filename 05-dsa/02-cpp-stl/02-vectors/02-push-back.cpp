/*

What?
push_back() adds a new element at the end.
Why?
When we don't know all values beforehand, we can dynamically add them.

*/


#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 20, 30};

    v.push_back(40);
    v.push_back(50);

    cout << "Vector: ";

    for(int x : v) {
        cout << x << " ";
    }

    return 0;
}

// 10 20 30 40 50

// push_back() → O(1) amortized

