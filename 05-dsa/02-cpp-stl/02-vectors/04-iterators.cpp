/* 

What is an iterator?
An iterator is like a pointer that helps us move through the elements of a container. 

*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10, 20, 30, 40, 50};

    vector<int>::iterator it = v.begin();

    //or

    auto it = v.begin();

    while(it != v.end()) {

        cout << *it << " ";

        it++;
    }

    return 0;
}

// 10 20 30 40 50

// v.begin() Points to the first element.

// v.end() Points to the position after the last element.

// *it Gets the value at the iterator's current position.

/*  Complexity 
begin() → O(1)
end()   → O(1)

Traversal → O(N) */



