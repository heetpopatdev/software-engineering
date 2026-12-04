#include<bits/stdc++.h>
using namespace std;
int main() {
    multimap<int,string> mm;

    mm.insert({1,"one"});
    mm.insert({2,"two"});
    mm.insert({3,"three"});
    mm.insert({1,"eno"});

    auto range = mm.equal_range(1);

    for(auto it = range.first; it != range.second; it++) {
        cout << it->first << " : " << it->second << endl;
    }
    return 0;
}

OUTPUT

1 : one
1 : eno

equal_range()  O(log N)

Traversal of K matching elements  O(K)

Total O(log N + K)
