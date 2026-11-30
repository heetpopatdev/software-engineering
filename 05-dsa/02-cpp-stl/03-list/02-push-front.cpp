#include <bits/stdc++.h>
using namespace std;

int main() {

    list<int> lst;

    lst.push_front(10);
    lst.push_front(20);
    lst.push_front(30);
    lst.push_front(40);

    for(int x : lst) {
        cout << x << " ";
    }

    return 0;
}
/* 

OUTPUT

40 30 20 10 

*/

/*

Time complexity: O(1) for each push_front() because the list only needs to connect a new node at the beginning. 

*/