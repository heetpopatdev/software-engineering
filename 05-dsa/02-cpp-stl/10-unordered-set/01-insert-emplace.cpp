#include<bits/stdc++.h>
using namespace std;

int main() {

    unordered_section<int> us;

    us.insert(10);
    us.insert(20);
    us.insert(30);
    us.insert(20);
    
    us.emplace(40);

    for(int x : us) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT
40 30 20 10

Worst
O(N)


