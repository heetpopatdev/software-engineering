#include<bits/stdc++.h>
using namespace std;
int main() {
    unordered_set<int> us = {10,20,30,40,50};

    cout << "size: "<< us.size() <<endl;

    if(us.empty()) {
        cout << "Its Empty" << endl;
    }
    else{
        cout << "No its not empty";
    }
    return 0;
}

OUTPUT
size: 5
No its not empty

O(1)