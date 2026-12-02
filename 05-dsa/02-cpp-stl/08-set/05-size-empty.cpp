#include<bits/stdc++.h>
using namespace std;

int main() {

    set<int> s;

    s.insert(10);
    s.insert(20);
    s.insert(30);

    cout << "Size: " << s.size() << endl;

    if(s.empty()) {
        cout << "Set is empty";
    }
    else {
        cout << "Set is not empty";
    }
    return 0;
}

OUTPUT:
3
Set is not empty

Time:
O(1)
AUXILIARY SPACE:
O(1)