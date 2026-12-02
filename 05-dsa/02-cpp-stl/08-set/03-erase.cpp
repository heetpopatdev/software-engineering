#include<bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {10,20,30,40,50};

    s.erase(30);

    for(int x : s) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT:
10 20 30 40 50

Time complexity of erase O(log N)