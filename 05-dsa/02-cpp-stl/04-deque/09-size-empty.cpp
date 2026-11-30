#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq  = {10,20,30};

    cout << dq.size() << endl;
    cout << dq.empty() << endl;

    dq.clear();

    cout << dq.empty() << endl;

    return 0;
}
/* 

Output:
3
0
1

Complexity: O(1) time for both.

*/
