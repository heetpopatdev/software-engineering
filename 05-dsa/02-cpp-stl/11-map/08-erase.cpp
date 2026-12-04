// Erase by value

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int, string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"}
    };

    m.erase(2);

    for(auto &p : m) {
        cout << p.first << " : " << p.second << endl;
    }
    return 0;
}

OUTPUT
1 : one
2 : three

O(log N)

// Erase by iterator

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"}
    };

    auto it = m.find(2);

    if(it != m.end()) {
        m.erase(it);
    }

    for(auto& p : m) {
        cout << p.first << " : " << p.second << endl;
    }
    return 0;
}

OUTPUT

1 : one
2 : three

erase(iterator) -> Amortized O(1)
including find() overall -> O(log N) overall