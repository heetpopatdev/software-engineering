#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40};

    dq.insert(dq.begin(), 5);

    dq.erase (dq.begin() + 1);

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}
/* 

Output:
5,20,30,40

Complexity:
- Insert/erase at ends: O(1)
- Insert/erase in middle: O(N)
Why? Middle operations may require moving/shifting elements. 

*/