#include<bits/stdc++.h>
using namespace std;

int main() {

    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << s.top() << endl;

    s.top() = 100;

    cout << s.top() << endl;

    return 0;
}

OUTPUT:
30
100

top()
TIME O(1)
SPACE O(1)

