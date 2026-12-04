#include<bits/stdc++.h>
using namespace std;
int main() {
    unordered_set<int> us = {10,20,20,30};

    cout << "Count: " <<  us.count(20);

    return 0;
}
OUTPUT
Count: 1

Time: O(N)
Auxiliary space: O(1)

/* 
Because unordered_set doesn't allow duplicates, count() returns only 0 or 1.
 */