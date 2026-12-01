#include<bits/stdc++.h>
using namespace std;
int main() {

    queue<int> q1,q2;

    q1.push(10);
    q1.push(20);

    q2.push(30);
    q2.push(40);

    q1.swap(q2);

    cout << "Front of q1: " << q1.front() << endl;
    cout << "Front of q2: " << q2.front() << endl;

    return 0;
}

OUTPUT
Front of q1: 30
Front of q2: 10

Time: O(1) 
Auxiliary Space: O(1)
Tota space: O(N)

