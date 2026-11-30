/* 

Practice 1 — Easy

Create an empty list and insert:

 */

 #include<bits/stdc++.h>
 using namespace std;

 int main() {

 list<int> lis;

 lis.push_back(5);
 lis.push_back(10);
 lis.push_back(15);
 lis.push_back(20);
 lis.push_back(25);

 for(int p : lis) {
    cout << p << endl;
 }

}

 /*

Practice 2 — Easy

Initialize a list directly: 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

list<int> lis = {100,200,300,400};

for(int i : lis) {
    cout << i << " ";
}
return 0;

}

/*

Practice 3 — Easy
Create a list containing five copies of 50.

Expected:
50 50 50 50 50

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

list<int> lis (5,50);

for(int i : lis) {
    cout << i << " ";
}

return 0;

}


/* 

Practice 4 — Insert elements using push_front()
Task: Insert 10, 20, 30, 40 at the front of an empty list and print it. 

*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    list<int> lst;

    lst.push_front(10);
    lst.push_front(20);
    lst.push_front(30);
    lst.push_front(40);

    for(int x : lst) {
        cout << x << " ";
    }

    return 0;
}

/*

Output:
40 30 20 10 

*/

/*

Practice 5 — Display the first element using front()
Task: Create a list and print its first element. 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    list<int> l = {1,2,3,4};

    for(int x : l) {
        cout << "This is first element :-" l.front();
    }
return 0;
}

/*

Output:
This is first element: 1

Time complexity: O(1)

*/

/*

Practice 6 — Display the last element using back()
Task: Print the last element of the list. 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    list<int> l = {1,2,3,4};

    for(int x : l) {
        
        cout << "This is last element :-" l.back();

    }
return 0;
}

/* 


Output:
This is last element: 4

Time complexity: O(1)

*/

/* 

Practice 7 — Traverse a list using iterators
Task: Print all elements using iterators instead of a range-based loop. 

*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    list<int> lst = {10, 20, 30, 40, 50};

    for(auto it = lst.begin(); it != lst.end(); it++) {
        cout << *it << " ";
    }

    return 0;
}

/*

Practice 8 — Reverse-print a List

Task: Print the list from last element to first without changing the actual list. 

*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    list<int> lst = {10, 20, 30, 40, 50};

    for(auto it = lst.rbegin(); it != lst.rend(); it++) {
        cout << *it << " ";
    }

    return 0;
}


