/* 

What is initialization?
Creating a vector and putting initial values inside it.
Why?
We need a container to store multiple values together. 

*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    // Empty vector
    vector<int> v1;

    // Initialize with values
    vector<int> v2 = {10, 20, 30, 40, 50};

    // Create vector with 5 elements, initially 0
    vector<int> v3(5);

    // Create 5 elements, each having value 100
    vector<int> v4(5, 100);

    cout << "v2: ";

    for(int x : v2) {
        cout << x << " ";
    }

    cout << "\n";

    cout << "v3: ";

    for(int x : v3) {
        cout << x << " ";
    }

    cout << "\n";

    cout << "v4: ";

    for(int x : v4) {
        cout << x << " ";
    }

    return 0;
}

/* v2: 10 20 30 40 50
v3: 0 0 0 0 0
v4: 100 100 100 100 100 
*/

