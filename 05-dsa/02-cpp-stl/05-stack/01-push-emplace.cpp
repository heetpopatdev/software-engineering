#include<bits/stdc++.h>
using namespace std;

int main() {
    stack<int> s;

    s.push(10);  
    s.push(20);
    s.emplace(30);

    cout << s.top() << endl;
    
    return 0;
}

OUTPUT:
30

push()
emplace()
Both: O(1).