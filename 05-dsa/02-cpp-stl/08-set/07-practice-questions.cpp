1. Create an empty set and insert 10, 20, 30, 40, 50.

#include<bits/stdc++.h>
using namespace std;

int main() {

    set<int> s;

    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(50);

    for(int x : s) {
        cout << x << " ";
    }

    return 0;
}

Time: O(N log N)

2. Insert 20 again and check whether duplicates are stored.

#include<bits/stdc++.h>
using namespace std;

int main() {

    set<int> s;

    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(20);

    for(int x : s) {
        cout << x << " ";
    }
    return 0;
}


3. Insert 15 using emplace().

#include<bits/stdc++.h>
using namespace std;
int main() {
    set<int> s;

    s.insert(10);
    s.insert(20);

    s.emplace(15);

    for(int x : s) {
        cout << x << " ";
    }
    return 0;
}

Time for insert and emplace operation O(log N)
Time for whole program O(N log N)

4. Print all elements of the set.

#include<bits/stdc++.h>
using namespace std;

int main() {

    set<int> s = {50,40,20,30};

    for(int x : s){
        cout << x << " ";
    }
    return 0;
}

Output
10 20 30 40 50

Range based for loop time O(N)
AUXILIARY SPACE: O(1)


5. Find whether 30 exists using find().

#include<bits/stdc++.h>
using namespace std;

int main() {

    set<int> s = {10,20,30,40,50};

    auto it = s.find(30);

    if(it != s.end()) {
        cout << "Yes 30 exist!";
    }
    else {
        cout << "No its not exist!";
    }
    return 0;
}

OUTPUT
Element Found: 30
Time: O(log N)
Auxiliary Space: O(1)

6. Check whether 100 exists using count().

#include<bits/stdc++.h>
using namespace std;

int main() {

    set<int> s = {10,20,30,40,50,100};

    if(s.count(100)) {
        cout << "100 Exist";
    }
    else{
        cout << "100 Does Not Exist";
    }
    return 0;
}

OUTPUT
100 Exist

TIME:
O(log N)

Auxiliary Space:
O(1)


7. Erase the element 20.

#include<bits/stdc++.h>
using namespace std;

int main() {

    set<int> s = {10,20,30,40,50};

    s.erase(20);

    for(int x : s) {
        cout << x << " ";
    }
    
    return 0;
}

OUTPUT
10,30,40,50

TIME
O(log N)


8. Print the size of the set.

#include<bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {10,20,30,40,50};

    cout << "Size: " << s.size();

    return 0;
}

OUTPUT
size: 5

Time
O(1)
AUXILIARY SPACE
O(1)


9. Check whether the set is empty.

#include<bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {10,20,30,40,50};

    if(s.empty()) {
        cout << "Yes its empty!";
    }
    else{
        cout << "No its not empty";
    }
    return 0;
}

OUTPUT
No its not empty

TIME
O(1)

AUXILIARY SPACE
O(1)



10. Find the lower bound of 25.

#include<bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {10,20,30,40,50};

    auto it = s.lower_bound(25);

    if(it != s.end()) {
        cout << "Lower Bound: " << *it;
    }
    else {
        cout << "No Lower Bound Found: ";
    }
    return 0;
}

OUTPUT
Lower Bound: 30

TIME
O(log N) 

AUXILIARY SPACE
O(1)


11. Find the upper bound of 30.

#include<bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {10,20,30,40,50};

    auto it = s.upper_bount(30);

    if(it != s.end()) {
        cout << "Upper Bound: " << *it;
    }
    else {
        cout << "No Upper bound found";
    }
    return 0;
}

OUTPUT
Upper Bound: 40

Time:
O(Log N) 
Auxiliary Space:
O(1)

12. Erase an element using an iterator.

#include<bits/stdc++.h>
using namespace std;

int main() {
    set<int> s = {10,20,30,40,50};

    auto it = s.find(20);

    if(it != s.end()) {
        s.erase(it);
    }

    for(int x : s) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT
10 20 30 40 50

TIME 
O(LOg N) 

amortized O(1) for erasing by iterator

