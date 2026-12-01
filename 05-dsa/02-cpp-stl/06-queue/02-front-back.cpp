#include<bits/stdc++.h>
using namespace std;
int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front: " << q.front() << endl;
    cout << "Back: " << q.back() << endl;

    return 0;

}

OUTPUT
Front: 10
Back: 30

Time: O(1) 
Auxiliary Space: O(1)

