#include <bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10, 20, 30};

    cout << dq.front() << endl;
    cout << dq.back() << endl;

    dq.front() = 100;
    dq.back() = 300;

    for(int x : dq)
        cout << x << " ";

    return 0;
}

Output:
10
30
100 20 300


Complexity: O(1) time, O(1) extra space.