#include<bits/stdc++.h>
using namespace std;

int main(){
    multimap<int,string> mm = {
        {1,"one"},
        {2,"two"},
        {2,"owt"},
        {2,"wto"},
        {3,"three"}
    };

    cout << "Count: " << mm.count(2);

    return 0;
}

OUTPUT
Count: 3

O(log N + K)