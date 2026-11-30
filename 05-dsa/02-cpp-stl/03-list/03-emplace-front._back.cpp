#include <bits/stdc++.h>
using namespace std;

int main() {

    list<int> lst = {10, 20, 30};

    lst.emplace_front(1);
    lst.emplace_back(40);

    for(int x : lst) {
        cout << x << " ";
    }

    return 0;
}
/* 

OUTPUT

1 10 20 30 40 

*/

/* 

push_front(value) → inserts a value that already exists.

emplace_front(arguments) → constructs the element directly at the front.

push_back(value) → inserts at the back.

emplace_back(arguments) → constructs directly at the back. 

*/