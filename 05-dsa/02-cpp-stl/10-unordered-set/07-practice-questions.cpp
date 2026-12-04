1. Create an unordered set and insert 
10, 20, 30, 40.

#include<bits/stdc++.h>
using namespace std;

int main() {

    unordered_set<int> us;    

    us.insert(10);
    us.insert(20);
    us.insert(30);
    us.insert(40);
    us.insert(50);

    for(int x : us) {
        cout << x << " ";
    }

    return 0;
}


2. Insert 20 again using insert().

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us;

    us.insert(10);
    us.insert(20);
    us.insert(30);
    us.insert(40);

    for(int x : us) {
        cout << x << " ";
    }
    return 0;
}


3. Insert 50 using emplace().

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us;

    us.insert(10);
    us.insert(20);
    us.insert(30);
    us.insert(40);

    us.emplace(50);

    for(int x : us) {
        cout << x << " ";
    }
    return 0;
}


4. Find the element 30.

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us;

    us.insert(10);
    us.insert(20);
    us.insert(30);
    us.insert(40);

    auto it = us.find(30);

    if(it != us.end()) {
        cout << "Found: " << *it;
    }
    else {
        cout << "Not Found";
    }
    return 0;
}

5. Check whether 100 exists.

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us = {10,20,30,40};

    if(us.find(100) != us.end()) {
        cout << "100 Exists";
    }
    else{
        cout << "100 Does Not Exist";
    }
    return 0;
}

OUTPUT
100 Does Not Exist

Average O(1)
worst O(N)

6. Count how many times 20 occurs.

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us = {10,20,30,40};

    cout << "Count: " << us.count(20);

    return 0;
}

OUTPUT
Count 1

Ave O(1) 
Wor O(N)

7. Remove 20 using erase(value).

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us = {10,20,30,40};

    us.erase(20);

    for(int x : us) {
        cout << x << " ";
    }
    return 0;
}
OUTPUT
40 10 30

Average O(1) 
worst O(N)

8. Remove 30 using an iterator.

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us = {10,20,30,40};

    auto it = us.find(30);

    if(it != us.end()) {
        us.erase(it);
    }

    for(int x : us) {
        cout << x << " ";
    }
    return 0;
}

9. Print the total size.

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us = {10,20,30,40};

    cout << "Size: " << us.size();

    return 0;
}

10. Check whether the unordered set is empty.

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us = {10,20,30};

    if(us.empty()) {
        cout << "Yes its empty";
    }
    else {
        cout << "No its not empty";
    }
    return 0;
}

11. Print all elements using a 
range-based loop.

#include<bits/stdc++.h>
using namespace std;

int main() {
    unordered_set us = {10,20,30,40,50};

    for(int x : us) {
        cout << x << " ";
    }
    return 0;
}

12. Print all elements using an iterator.

#include<bit/stdc++.h>
using namespace std;
int main() {
    unordered_set<int> us = {10,20,30,40,50};

    for(auto it = us.begin(); it != us.end(); it++) {
        cout << *it << " ";
    }
    return 0;
}