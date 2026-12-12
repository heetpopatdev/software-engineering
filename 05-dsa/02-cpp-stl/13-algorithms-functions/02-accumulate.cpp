// Purpose: Calculates the sum of elements.

#include<bits/stdc++.h>
using namespace std;
int main() {
    vector<int> v = {1,2,3,4,5};

    int sum = accumulate(v.begin(),v.end(),0);

    cout << "Sum: " << sum;

    return 0;
}

OUTPUT
Sum : 15

// Why 0? It is the initial value from which addition starts.

O(N)