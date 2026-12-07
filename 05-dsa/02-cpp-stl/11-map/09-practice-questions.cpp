1. Create a map and insert {1, "one"}, {2, "two"}, {3, "three"}.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m;

    m.insert({1,"one"});
    m.insert({2,"two"});
    m.insert({3,"three"});
    
    for(auto& a : m) {
        cout << a.first << " : " << a.second << endl;
    }

    return 0;
}

OUTPUT
1 : one
2 : two
3 : three

O(log N)

2. Insert {4, "four"} using insert().

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1, "one"},
        {2, "two"},
        {3, "three"}
    };

    m.insert({4,"four"});

    for(auto &c : m) {
        cout << c.first << " : " << c.second << endl;
    }
    return 0;
}
OUTPUT

1 : one
2 : two
3 : three
4 : four

insertion O(log N)

3. Insert {5, "five"} using emplace().

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1, "one"},
        {2, "two"},
        {3, "three"}
    };

    m.insert({4,"four"});

    m.emplace(5, "five");

    for(auto &c : m) {
        cout << c.first << " : " << c.second << endl;
    }
    return 0;
}

OUTPUT

1 : one
2 : two
3 : three
4 : four
5 : five

emplace O(log N)


4. Insert key 6 and value "six" using assignment.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"}
    };

    m[6] = "six";

    for(auto& a : m) {
        cout << a.first << " : " << a.second << endl;
    }
    return 0;
}

OUTPUT
1 : one
2 : two
6 : six

O(log N)


5. Try inserting an existing key with a different value. Check whether it updates.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1, "one"},
        {2, "two"},
        {3, "three"}
    };

    m.insert({2, "alaska"});

    cout << m[2];

    return 0;
}

OUTPUT
two

O(log N)

/* DUPLICATE NOT ALLOWED IN MAP THATS WHY TWO IS PRINTED. */


6. Update the value of key 2 to "TWO" using assignment.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"}
    };
    m[2] = "two";

    cout << m[2];

    return 0;
}

OUTPUT 
TWO

O(log N)

7. Find key 3 and print its value.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"}
    };
    auto it = m.find(3); 

    if(it != m.end()) {
        cout << "value: " << (*it).second; // i can do this (*it).second instead of it->second 
    }
    else {
        cout << "Not Found";
    }
    return 0;
}

OUTPUT
value : three

find() O(log N)

8. Check whether key 10 exists.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"},
        {10,"ten"}
    };

    if(m.find(10) != m.end()) {
        cout << "Key Exist";
    }
    else{
        cout << "Key Does Not Exist";
    }
    return 0;
}

OUTPUT

Key Exist

O(log N)


9. Print the map size.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"}
    };
    cout << "Size: " << m.size();

    return 0;
}

OUTPUT
Size: 3

O(1)

10. Check whether the map is empty.
#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"}
    };

    if(m.empty()) {
        cout << "Yes its emptuy";
    }
    else{
        cout << "No its not empty";
    }
    return 0;
}

OUTPUT
No its not empty

O(1)

11. Find the lower bound of key 2.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"}
    };

    auto it = m.lower_bound(2);

    if(it != m.end()) {
        cout << "Lower Bound: " << it->first << " : " << it->second;
    }
    return 0;
}

OUTPUT
2 : TWO

O(log N)

12. Find the upper bound of key 2.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"}
    };

    auto it = m.upper_bound(2);

    if(it != m.end()) {
        cout << "Upper Bound: " << it->first << " : " << it->second;
    }
    return 0;
}

OUTPUT
Upper Bound: 3 : three


13. Remove key 3 using erase(key).

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int, string> m = {
        {1, "one"},
        {2, "two"},
        {3, "three"}
    };

    m.erase(3);

    for(auto& p : m) {
        cout << p.first << " : " << p.second << endl;
    }
    return 0;
}


OUTPUT
1 : one
2 : two
3 : four

O(log N)


14. Remove key 4 using an iterator.

#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {1,"one"},
        {2,"two"},
        {3,"three"},
        {4,"four"}
    };

    auto it = m.find(4);

    if(it != m.end()) {
        m.erase(it);
    }
    else {
        cout << "Not Found";
    }

    for(auto& a : m) {
        cout << a.first << " : " << a.second << endl;
    }
    return 0;
}

OUTPUT

1 : one
2 : two
3 : three

/* erase(it) -> Amortized O(1)
overall O(log N) because find() is there */

15. Print all key-value pairs using a range-based loop.
#include<bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> m = {
        {3, "three"},
        {1, "one"},
        {4, "four"},
        {2, "two"}
    };

    for(const auto& o : m) {
        cout << o.first << " : " << o.second << endl;
    }
    
    return 0;
}

OUTPUT
1 : one
2 : two
3 : three
4 : four

TIME O(N)

Auxiliary space O(1)
