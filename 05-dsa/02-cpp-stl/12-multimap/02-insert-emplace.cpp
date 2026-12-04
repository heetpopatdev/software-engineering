#include<bits/stdc++.h>
using namespace std;
int main() {
    multimap<int,string> mm;

    mm.insert(1,"one");
    mm.insert(1,"eno");

    mm.emplace(2,"two");
    mm.emplace(2,"owt");

    for(auto &a : mm) {
        cout << a.first << " : " << a.second << endl;
    }
    return 0;
}

OUTPUT
1 : one
1 : eno
2 : two
2 : owt

insert() O(log N)
emplace() O(log N)
