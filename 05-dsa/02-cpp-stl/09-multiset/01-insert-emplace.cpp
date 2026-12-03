#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms;

    ms.insert(10);
    ms.insert(20);
    ms.insert(20);
    ms.emplace(15);

    for(int x : ms) 
    {
        cout << x << " ";
    }
    return 0;
}

OUTPUT:
10 20 20 15

Time:
O(log N)
