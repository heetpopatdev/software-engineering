#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40};

    for(auto it = dq.begin(); it != dq.end(); it++) {
        cout << *it << " ";
    }
    return 0;
}
/* 

Output:
10 20 30 40

Complexity: O(N) time, O(1) auxiliary space. 

*/