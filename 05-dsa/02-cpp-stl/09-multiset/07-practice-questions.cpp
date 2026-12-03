1. Create a multiset and insert 10, 20, 20, 30, 40.

#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms;

    ms.insert(10);
    ms.insert(20);
    ms.insert(20);
    ms.insert(30);
    ms.insert(40);

    for(int x : ms) {
        cout << x << " ";
    }

    return 0;
}

2. Insert 20 again using insert().

#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {10,20,20,30,40};

    ms.insert(20);

    for(int x : ms) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT
10 20 20 20 30 40


3. Insert 15 using emplace().

#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {10,20,20,30,40};

    ms.emplace(15);

    for(int x : ms) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT
10 15 20 20 30 40

4. Find the first occurrence of 20.

#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {10,20,30,40};

    auto it = ms.find(20);

    if(it != ms.end()) {
        cout << "Found: " << *it;
    }
    else {
        cout << "Not Found: ";
    }
    return 0;
}

OUTPUT
Found: 20

5. Count how many times 20 occurs.

#include<bits/stdc++.h>
using namespace std;
int main() {
    multiset<int> ms = {10,20,30,40,50,20};

    cout << ms.count(20);

    return 0;
}

OUTPUT
2


6. Remove only one occurrence of 20 using an iterator.

#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {10,20,30,40,20};

    auto it = ms.find(20);

    if(it != ms.end()) {
        ms.erase(it);
    }
    else {
        cout << "Not Found";
    }

    for(int x : ms) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT
10 20 30 40

7. Remove all occurrences of 20 using erase(value).

#include<bits/stdc++.h>
using namespace std;

int main() {

    multiset<int> ms = {10,20,20,40,50};

    ms.erase(20);

    for(int x : ms) {
        cout << x << " ";
    }
return 0;
}

OUTPUT
10 40 50

8. Print all elements in sorted order.

#include<bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {40,30,10,20,5};

    for(auto it = ms.begin(); it != ms.end(); it++) {
        cout << *it << " ";
    }
    return 0;
}

OUTPUT
5 10 20 30 40

O(N)