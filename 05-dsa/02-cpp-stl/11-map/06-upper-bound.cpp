#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"},
        {4,"four"}
    };

    auto it = m.upper_bound(2);

    if(it != m.end()) {
        cout << "Upper Bound is:- " << it->first << " : " << it->second;
    }
    return 0;
}

OUTPUT
Upper Bound is:- 3 : three

O(log N)