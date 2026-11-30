#include <bits/stdc++.h>
using namespace std;

int main() {

    list<int> lst = {10, 20, 30, 40};

    cout << "Front element: " << lst.front() << endl;

    lst.front() = 100;

    for(int x : lst) {
        cout << x << " ";
    }

    return 0;
}
/* 

Front element: 10

100 20 30 40 

*/

Complexity

Operation	           Time

front()	               O(1)
Modify front()         O(1)