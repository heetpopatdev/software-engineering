#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {10,20,30,40,50};

    auto it1 = ms.lower_bound(20);
    auto it2 = ms.upper_bound(20);

    cout << *it1 << endl;
    cout << *it2 << endl;

    return 0;
}

OUTPUT:
20
30

Both O(log N)


