#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq1 = {10,20,30};
    deque<int> dq2 = {100,200};

    dq1.swap(dq2);

    for(int x : dq1) {
        cout << x << " ";
    }

    cout << endl;

    dq2.clear();

    cout << dq2.size();

    return 0;
}

Output:
100 200
0

Complexity:
- swap() → O(1)
- clear() → O(N)
