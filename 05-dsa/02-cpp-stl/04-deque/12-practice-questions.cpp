Practice 1 - Easy
Create an empty deque and insert 5 elements.

#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq;

    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);
    dq.push_back(40);
    dq.push_back(50);

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}

Output: 10 20 30 40 50

Practice 2 - Easy
Initialize a deque directly:
{10, 20, 30, 40, 50}

#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq = {10,20,30,40,50};

    for(int x : dq) {
        cout << x << " ";
    }
return 0;
}



Practice 3 - Easy
Create a deque containing five copies of 100.

#include<bits/stdc++.h>
using namespace std;

int main() {
    
    deque<int> dq = (5,100);

    for(int x : dq) {
        cout << x << " ";
    }

    return 0;
}

Output: 100 100 100 100 100

Practice 4 - Easy
Insert 10, 20, 30 using push_front().
Print the deque.

#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq;

    dq.push_front(10);
    dq.push_front(20);
    dq.push_front(30);

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}

Practice 5 - Easy
Insert 10, 20, 30 using push_back().
Print the deque.

#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq;

    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}

OUTPUT: 10 20 30

Practice 6 - Easy
Display the first element using front().

#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq = {10,20,30,40};


    cout << dq.front();

    return 0;
}

OUTPUT: 10

Practice 7 - Easy
Display the last element using back().

#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq = {10,20,30,40};

    cout << dq.back();

    return 0;
}

Output: 40

Practice 8 - Easy
Access and print the element at index 2.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40,50};

    cout << dq[2];

    return 0;
}

Output: 30

Practice 9 - Easy
Traverse a deque using iterators.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40};

    for(auto it = dq.begin(); it != dq.end(); i++) {
        cout << *it << " ";
    }
    return 0;
}

Practice 10 - Easy
Reverse-print a deque using reverse iterators.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deuqe<int> dq = {10,20,30,40,50};

    for(auto it = dq.rbegin(); it != dq.rend(); it++);

    return 0;
}

Practice 11 - Easy
Remove the first element using pop_front().

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40,50};

    dq.pop_front();

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}

Practice 12 - Easy
Remove the last element using pop_back().

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40};

    dq.pop_back();

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}

Practice 13 - Easy
Insert 100 at index 2 using insert().

#include<bits/stdc++.h>
using namespace std; 

int main() {
    deque<int> dq = {10,20,30,40};

    dq.insert(dq.begin() + 2, 100);

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}

Practice 14 - Easy
Erase the element at index 1.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40};

    dq.erase(dq.begin() + 1);

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}

Practice 15 - Easy
Find the size of a deque.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40};

    cout << dq.size();

    return 0;
}


Practice 16 - Easy
Check whether a deque is empty.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40};

    if(dq.empty()) {
        cout << "Deque is empty";
    }
    else {
        cout << "Deque is not empty";
    }
    return 0;
}

Practice 17 - Easy
Clear all elements from a deque.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40,50};

    cout << dq.clear();
    
    cout << dq.size();

    return 0;
}


Practice 18 - Easy
Swap two deques.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq1 = {10,20,30};
    deque<int> dq2 = {100,200,300};

    dq1.swap(dq2);

    for(int x : dq1) {
        cout << x << " ";
    }
    return 0;
}

Practice 19 - Medium
Count the even and odd numbers in a deque.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40,50};

    int even = 0;
    int odd = 0;

    for(auto it = dq.begin(); it != dq.end(); it++) {
        if (*it % 2 == 0) {
            even++;
        }
        else {
            odd++;
        }
    }
    cout << "Even:- " << even << endl;
    cout << "Odd:- " << odd;

    return 0;
}

Time: O(N) 
Space: O(1)

Practice 20 - Medium
Find the largest and smallest element.

#include<bits/stdc++.h>
using namespace std;

int main() {

    deque<int> dq = {4,2,3,4,1};

    let largest = dq[0];

    let smallest = dq[0];

    for(int x : dq) {
        if(x > largest){
            largest = x;
        }
        if(x < smallest){
            smallest = x;
        }
    }
    cout << "Largest: " << largest << endl;
    cout << "Smallest: "<< smallest;

    return 0;
}
Time: O(N) 
Space: O(1)

Practice 21 - Medium
Reverse a deque.

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {1,2,3,4,5};

    reverse(dq.begin(), dq.end());

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}

TIME O(N)
SPACE O(1) auxiliary

Practice 22 - Medium
Remove the first and last elements, then print the remaining deque.  give asner

#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq = {10,20,30,40,50};

    dq.pop_front();
    dq.pop_back();

    for(int x : dq) {
        cout << x << " ";
    }
    return 0;
}

Time: O(N) 
Space: O(1)