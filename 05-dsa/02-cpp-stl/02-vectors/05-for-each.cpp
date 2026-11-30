/*

What?
A range-based for loop gives us an easier way to visit every element.
Why?
We don't need to manually manage an index or iterator. 

*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 20, 30, 40, 50};

    for(int x : v) {

        cout << x << " ";
    }

    return 0;
}
/* 

Output

10 20 30 40 50

How does it work?

Take each element from vector v, one by one, and temporarily store it in x.

Complexity

Time → O(N)
Extra space → O(1)

Why?

The loop visits all N elements.

But it only uses one extra variable x.

*/