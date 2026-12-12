#include<bits/stdc++.h>
using namespace std;

int main() {
    double base = 2.0;
    double exponent = 3.0;

    double result = pow(base, exponent);

    cout << result;

    return 0;
}

OUTPUT
8

worst case time O(log N) 

why?

2^8 = (2^4)^2

2^4 = (2^2)^2

2^2 = 2*2 instead of 

2^8 = 2*2*2*2*2*2*2*2

worst case space O(1)