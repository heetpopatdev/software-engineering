#include<bits/stdc++.h>
using namespace std;

int main() {
    stack<int> s;

    cout << s.size() << endl;
    cout << s.empty() << endl;

    s.push(10);
    s.push(20);

    cout << s.size() << endl;
    cout << s.empty() << endl;

    return 0;
}

OUTPUT:
0
1    because true means 1 and false means 0
2
0

Time: O(1) each.
