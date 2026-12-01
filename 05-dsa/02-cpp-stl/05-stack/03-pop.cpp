#include<bits/stdc++.h>
using namespace std;

int main() {
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.pop();

    cout << s.top() << endl;

    return 0;
}

OUTPUT:
20

POP()
TIME: O(1)
SPACE: O(1)