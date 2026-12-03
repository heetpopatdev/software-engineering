#include<bits/stdc++.h>
using namespace std;

int main() {

    unordered_set<int> us = {10,20,30,40,50};

    auto it = us.find(20);

    if(it != us.end()) {
        cout << "Found: " << *it;
    }
    else {
        cout << "Not Found";
    }
    return 0;
}

Output
Found: 20


AVERAGE O(1)
WORST O(N)

