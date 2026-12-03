#include <bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {50, 10, 40, 20, 30};

    for (int x : s) {
        cout << x << " ";
    }

    // OR

    Range based for loop

    for(auto it = s.begin(); it != s.end(); it++){
        cout << *it << " ";
    }

    return 0;
}

OUTPUT:
10 20 30 40 50

TIME FOR TRAVERSAL LOOP:
O(N)

TOTAL TIME:
O(N log N)

AUXILIARY SPACE:
O(1)