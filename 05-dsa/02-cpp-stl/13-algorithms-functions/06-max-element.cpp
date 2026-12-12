#include<bits/stdc++.h>
using namespace std;
int main() {

    vector<int> v = {1,2,3,4,5};

    auto it = max_element(v.begin(), v.end());

    auto it1 = min_element(v.begin(), v.end());

    cout << *it << endl;

    cout << *it1;

    return 0;
}

O(N)