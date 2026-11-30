#include <bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10, 20, 30};

    dq.emplace_front(5);
    dq.emplace_back(40);

    for(int x : dq)
        cout << x << " ";

    return 0;
}

Output:
5 10 20 30 40

Complexity: O(1) amortized for both.

