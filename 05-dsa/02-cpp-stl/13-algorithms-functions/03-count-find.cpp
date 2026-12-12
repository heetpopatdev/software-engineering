#include<bits/stdc++.h>
using namespace std;
int main() {
    vector<int> v = {1,2,5,3,2,1};

    // This is count
    int cnt = count(v.begin(), v.end(),1);

    cout << "Count of 1: " << cnt << endl;

    // Now Find
    auto it = find(v.begin(),v.end(),3);

    if(it != v.end()) {
        cout << "Found: " << *it;
    }
    else {
        cout << "Not Found";
    }
    return 0;
}

OUTPUT

Count of 1: 3
Found: 3

O(N)
