What?

Reverse iterators help us traverse a vector from last element to first.

Why?

Sometimes problems require reverse order, such as:

- Printing elements backward.
- Checking palindromes.
- Reverse traversal.
- Processing the last element first.

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 20, 30, 40, 50};

    for(auto it = v.rbegin(); it != v.rend(); it++) {

        cout << *it << " ";
    }

    return 0;
}

Output

50 40 30 20 10

Understand these

v.rbegin()

Starts from the last element.

v.rend()

Represents the position before the first element in reverse traversal.

*it

Gets the current element.

Complexity

Reverse traversal → O(N)

Why?

It still visits every element. The direction changes, but the number of elements visited remains N.