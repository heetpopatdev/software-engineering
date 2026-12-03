// Erase by value

#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {10,20,30,20};

    ms.erase(20);

    for(int x : ms) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT 
10,30

// Erase by iterator - removes only one occurence

#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {10,20,20,30};

    auto it = ms.find(20);

    if(it != ms.end()) {
        ms.erase(it);
    }
    for(int x : ms) {
        cout << x << " ";
    }
    return 0
}

OUTPUT
10 20 30

erase(20) removes every occurrence of value 20.

erase(it) removes only the element at that iterator position.

erase(value) → O(log N + K)
erase(iterator) → amortized O(1).