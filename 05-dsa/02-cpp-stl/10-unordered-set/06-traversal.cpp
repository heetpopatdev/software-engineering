#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us = {10,20,30,40,50};

    for(auto it = us.begin(); it != us.end(); it++) {
        cout << *it << " ";
    }
    return 0;
}

OUTPUT
30 10 50 20 40

Time O(N)
Auxiliary space O(1)