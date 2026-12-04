#include<bits/stdc++.h>
using namespace std;
int main() {
    multimap<int,string> mm = {
        {3,"three"},
        {1,"one"},
        {2,"two"},
        {2,"owt"}
    };
    for(const auto &a : mm) {
        cout << a.first << " : " << a.second << endl;
    }
    return 0;
}

OUTPUT
1 : one
2 : two
2 : owt
3 : three

Time O(N)
Auxiliary spae O(1)