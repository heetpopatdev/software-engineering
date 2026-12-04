#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m;

    m.insert({1, "one"});

    m.emplace(2, "two");

    m[3] = "three";

    for(auto& p : m) {
        cout << p.first << ": " << p.second << endl;
    }
    return 0;
}

OUTPUT
1: one
2: two
3: three

O(log N)