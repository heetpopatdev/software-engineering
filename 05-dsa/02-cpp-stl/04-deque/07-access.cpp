#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq = {10,20,30,40};

    cout << dq[2] << endl;
    cout << dq.at(1) << endl;

    return 0;
}
/* 

Output:
30
20

dq[2];
Accesses index 2. Does not perform bounds checking.

dq.at(2);
Accesses index 2 and checks whether the index is valid.

Complexity: O(1) time.

Remember: Deque supports random access, unlike List.

*/