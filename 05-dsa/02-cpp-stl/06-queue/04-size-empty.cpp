#include<bits/stdc++.h>
using namespace std;
int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Size: " << q.size() << endl;

    if(q.empty()) {
        cout << "Queue is empty";
    }
    else {
        cout << "Queue is not empty";
    }
    return 0;
}

OUTPUT
size: 3
Queue is not empty

Time O(1)
Auxiliary space O(1)
Total space O(N)