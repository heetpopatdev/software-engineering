#include<bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    q.pop();

    cout << "Front after pop: " << q.front() << endl;

    return 0;
}

OUTPUT:
Front after pop: 20

Time: O(1) 
Auxiliary Space: O(1)
TOTAL SPACE :- O(N)
