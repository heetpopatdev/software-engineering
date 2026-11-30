#include<bits/stdc++.h>
using namespace std;

int main() {

    // method 1 : empty deque
    deque<int> dq;

    // meThod 2: Direct intialization
    deque<int> dq1 = {10,20,30,40};

    // Method 3: same value multiple times
    deque<int> dq2 = {5,100};

    // Method 4: Copy another deque
    deque<int> dq3 = dq1;

    for(int x : dq1) {
        cout << x << " ";
    }
    return 0;
}

// Output:
// 10 20 30 40

