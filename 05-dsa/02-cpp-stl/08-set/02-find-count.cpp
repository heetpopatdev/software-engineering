#include<bits/stdc++.h>
using namespace std;
int main() {
    set<int> s = {10,20,30,40};
    
    auto it = s.find(20);

    if(it != s.end()) {
        cout << "Found: " << *it << endl;
    }
    else {
        cout << "Not Found" << endl;
    }
    cout << "Count: " << s.count(30);

    return 0;
}

OUTPUT:
Found: 20
Count: 1

Overall Time Complexity O(N Log N)

Find/Count Only O(log N)

Total Space O(N)

AUXILIARY SPACE O(1)
