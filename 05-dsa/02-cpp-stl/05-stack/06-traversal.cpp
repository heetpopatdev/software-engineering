#include<bits/stdc++.h>
using namespace std;

int main() {

    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    stack<int> temp = s

    while(!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
return 0;
}

OUTPUT:
30 20 10

TIME O(N)
AUXILIARY SPACE: O(N)