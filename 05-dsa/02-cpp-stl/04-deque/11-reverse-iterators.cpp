#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq = {10,20,30,40};

    for(auto it = dq.rbegin(); it != dq.rend(); it++) {
        cout << *it << " ";
    }
    return 0;
}

Output:
40 30 20 10
