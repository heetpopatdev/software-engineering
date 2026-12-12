#include<bits/stdc++.h>
using namespace std;

 bool compare(int a, int b) {
    return a > b;
 }

int main() {

    vector<int> v = {0,1,2,3,4,5};

    sort(v.begin(), v.end(), compare);

    for(int x : v){
        cout << x << " ";
    }

    return 0;
}

OUTPUT 
5 4 3 2 1 0

