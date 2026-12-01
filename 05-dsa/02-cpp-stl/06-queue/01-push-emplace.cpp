#include<bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;
    
    q.push(10);
    q.push(20);
    q.emplace(30);

    cout << "Front element: " << q.front() << endl;
    cout << "Back element: " << q.back() << endl;

    return 0;
}

OUTPUT
Front element: 10
Back element: 30

Time: O(1) each 
Auxiliary Space: O(1)
