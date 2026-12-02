#include<bits/stdc++.h>
using namespace std;
int main() {

    set<int> s;

    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(10);

    s.emplace(15);

    for(int x : s) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT:
10 15 20 30

TIME: O(log N) 
AUXILIARY SPACE: O(1)
/* 
Set uses a self-balancing Red-Black Tree, so searching, insertion and deletion take O(log N) time because the tree height grows logarithmically with the number of elements.

It does NOT visit every node. It eliminates a large portion of the remaining nodes at every step. That's why searching takes O(log N).
 */