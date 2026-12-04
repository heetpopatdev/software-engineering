#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"},
        {4,"four"}
    };

    auto it = m.lower_bound(3);

    if(it != m.end()) {
        cout << "Lower Bound: " << it->first << " : " << it->second;
    }
    return 0;
}

OUTPUT
2 : two

O(log N)
