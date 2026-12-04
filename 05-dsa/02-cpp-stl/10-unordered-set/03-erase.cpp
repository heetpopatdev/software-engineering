// Erase by value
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

// Erase by iterator

#include<bits/stdc++.h>
using namespace std;
int main() {
    unordered_set<int> us = {10,20,30,40,50,20};

    auto it = us.find(20);

    if(it != us.end()) {
        us.erase(it);
    }
    else {
        cout << "Not Found:";
    }

    for(int x : us) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT
50 40 30 10

Average: O(1)
Worst: O(N) 