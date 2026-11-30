// This is the most important reason Deque exists.

#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq = {10, 20, 30};

    dq.push_front(0);
    dq.push_back(40);

    for(int x : dq) {
        cout << x << " ";
    }

    cout << dq[2];
    return 0;
}

/* 

Output:
0 10 20 30 40

Deque gives you the ability to efficiently insert at both ends and still access elements using indexes. 

For example:

cout << dq[2];

Output:

20

*/