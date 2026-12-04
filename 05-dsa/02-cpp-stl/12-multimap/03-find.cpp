#include<bits/stdc++.h>
using namespace std;

int main() {
    multimap<int,string> mm = {
        {1, "One"},
        {2, "two"},
        {2, "owt"},
        {3, "three"}
    };

    auto it = mm.find(2);

    if(it != mm.end()){
        cout << "Found: "<< (*it).first << " : " << (*it).second;
    }
    else {
        cout << "Not Found";
    }

    return 0;
}

OUTPUT

Found: 2 : two

// find(2) returns an iterator to one matching element, not all matching elements.

O(log N)


