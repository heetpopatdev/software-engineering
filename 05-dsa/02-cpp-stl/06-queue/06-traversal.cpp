#include<bits/stdc++.h>
using namespace std;
int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    queue<int> temp = q;

    while(!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << "Original front: " << q.front();

    return 0;
}

OUTPUT
10 20 30 40
Original front: 10

TIME O(N)
Auxiliary space O(N)
Total space O(N)