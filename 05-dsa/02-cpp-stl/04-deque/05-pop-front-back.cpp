#include <bits/stdc++.h>
using namespace std;

int main() {
    
    deque<int> dq = {10, 20, 30, 40};

    dq.pop_front();
    dq.pop_back();

    for(int x : dq)
        cout << x << " ";

    return 0;
}

Output:
20 30

Complexity: O(1) time, O(1) extra space.