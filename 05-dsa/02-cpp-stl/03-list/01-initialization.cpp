#include <bits/stdc++.h>
using namespace std;

int main() {

    list<int> lst;

    lst.push_back(10);
    lst.push_back(20);
    lst.push_back(30);
    lst.push_back(40);

    for(int x : lst) {
        cout << x << " ";
    }

    return 0;
}

/* 

OUTPUT
10 20 30 40 

*/