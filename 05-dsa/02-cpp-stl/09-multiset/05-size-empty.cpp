#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {10,20,20,30};

    cout << ms.size() << endl;
    cout << ms.empty() << endl;
}

OUTPUT
4
0

/* 

- size() returns total elements, including duplicates.
- empty() checks whether the multiset has zero elements.
Both are O(1), because the container maintains its size. 

*/