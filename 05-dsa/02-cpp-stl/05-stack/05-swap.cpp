#include<bits/stdc++.h>
using namespace std;
int main() {

    stack<int> s1,s2;

    s1.push(10);
    s1.push(20);

    s2.push(100);
    s2.push(200);

    s1.swap(s2);

    cout << s1.top() << endl;
    cout << s2.top() << endl;

    return 0;
}

OUTPUT:
200
20

swap() changes the contents of two stacks.
Time: O(1)