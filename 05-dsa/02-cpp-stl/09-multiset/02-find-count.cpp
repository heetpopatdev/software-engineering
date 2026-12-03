#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {10,20,30,20};

    auto it = ms.find(20);

    if (it != ms.end()) {
        cout << "Found: " << *it;
    }
    else{
        cout << "Not Found: ";
    }
    cout << "Count: " << ms.count(20);

    return 0;
}

OUTPUT:
Found: 20
Count: 2

Time Complexity:
find() O(log N)
count() O(log N + K)