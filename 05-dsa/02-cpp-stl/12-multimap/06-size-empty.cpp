#include<bits/stdc++.h>
using namespace std;

int main() {
    multimap<int,string> mm = {
        {1,"one"},
        {2,"two"},
        {2,"owt"}
    };

    cout << "Size: " << mm.size() << endl;

    if(mm.empty()) {
        cout << "Yes its empty";
    }
    else {
        cout << "No its not empty";
    }
    return 0;
}

OUTPUT
Size: 3
No its not empty

o(1)



