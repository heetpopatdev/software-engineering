#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us = {10, 20, 30};

    us.erase(20);

    for (int x : us) {
        cout << x << " ";
    }

    return 0;
}

OUTPUT
10 30

AVERAGE: O(1)
WORST: O(N)