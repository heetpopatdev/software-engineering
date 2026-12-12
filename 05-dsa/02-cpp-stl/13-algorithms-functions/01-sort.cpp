// Purpose: Sorts elements in ascending order by default.

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {2,7,3,6,1,0};

    sort(v.begin(),v.end());

    for(int x : v) {
        cout << x << " ";
    }
return 0;
}
/* 
v.begin() → First element.

v.end() → Position after the last element.

sort() → Sorts the range.
*/

O(N log N)