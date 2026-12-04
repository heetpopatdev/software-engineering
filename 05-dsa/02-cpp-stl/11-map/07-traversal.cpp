#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {3, "three"},
        {1, "one"},
        {4, "four"},
        {2, "two"}
    };

    for(auto &p : m) {
        cout << p.first << " : " << p.second << endl;
    }
    return 0;
}

OUTPUT

1 : one
2 : two
3 : three
4 : four

Time O(N)
Auxiliary space O(1)

