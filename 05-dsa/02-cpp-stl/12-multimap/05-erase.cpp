// Erase using value

#include<bits/stdc++.h>
using namespace std;

int main() {
    multimap<int,string> mm = {
        {1, "one"},
        {2, "two"},
        {2, "owt"},
        {3, "three"}
    };

    mm.erase(2);

    for(auto& a : mm) {
        cout << a.first << " : " << a.second << endl;
    }
    return 0;
}

OUTPUT
1 : one
3 : three

O(log N + K)

// Erase using iterattor

#include<bits/stdc++.h>
using namespace std;
int main() {
    multimap<int,string> mm = {
        {1,"one"},
        {2,"twp"},
        {1,"eno"}
    };

    auto it = mm.find(1);

    if(it != mm.end()) {
        mm.erase(it);
    }

    for(auto &v : mm) {
        cout << v.first << " : " << v.second << endl;
    }
    return 0;
}

OUTPUT
1 : eno
2 : twp

/* erase(iterator) Amortized O(1)

but here becaue of find() overall it becomes O(log N) overall
 */
