#include<bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {10,20,30,40,50};

    auto it = s.lower_bound(25);

    if(it != s.end()) {
        cout << "Lower Bound: " << *it;
    }
    else {
        cout << "No lower bound found";
    }
    return 0;
}

OUTPUT:
Lower Bound: 30

TIME: O(log N) 

Lower Bound = Greater than or equal to (≥).

#include<bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {10,20,30,40,50};

    auto it = s.upper_bound(30);

    if(it != s.end()) {
        cout << "Upper Bound: " << *it;
    }
    else {
        cout << "No upper bound found";
    }
    return 0;
}

OUTPUT:
Upper Bound: 40

Remember: Upper Bound = Strictly greater than (>).

TIME: O(log N)
