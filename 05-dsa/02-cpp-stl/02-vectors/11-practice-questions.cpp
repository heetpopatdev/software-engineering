/* 

Problem 1 - Store and Print (Easy)

Create a vector containing:
10, 20, 30, 40, 50

Print all elements.

Concept:
Initialization + traversal 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10,20,30,40,50};

    for(auto i : v) {
        cout << i << " ";
    }

}

/* 

Problem 2 - Sum of Elements (Easy)

Create a vector:
{5, 10, 15, 20}

Find and print the sum of all elements.

Concept:
Traversal + accumulation 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {5,10,15,20};

    int sum = 0;

    for(auto i : v) {
        sum+=i;
    }
    cout << sum;
}


/* 

Problem 3 - Find Maximum (Easy)

Create a vector:
{12, 45, 7, 89, 23}

Find and print the largest element.

Concept:
Traversal + comparison 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {12,45,7,89,23};

    int largest = v[0];

    for(auto i : v) {
        if v[i] > largest {
            largest = v[i];
        };
    }
    
    cout << largest;
}

/* 

Problem 4 - Reverse a Vector (Easy)

Create a vector:
{1, 2, 3, 4, 5}

Print it in reverse order.

Concept:
Reverse iterators 

*/
#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {1,2,3,4,5};

    for(auto i = v.rbegin(); i != v.rend(); i++) {
    cout << *i << " ";
}

}
/* 

Problem 5 - Insert an Element (Easy)

Create a vector:
{10, 20, 40, 50}

Insert 30 at index 2.

Print the updated vector.

Concept:
insert()

 */
 #include<bits/stdc++.h>
 using namespace std;

 int main() {

    vector<int> v = {10,20,40,50};

    v.insert(v.begin() + 2, 30);

    for(int x : v) {
        cout << x << " ";
    }
    return 0;
 }
/* 

Problem 6 - Delete an Element (Easy)

Create a vector:
{10, 20, 30, 40, 50}

Delete the element at index 2.

Print the updated vector.

Concept:
erase() 

*/
#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10,20,30,40,50};

    v.erase(v.begin() + 2);

    for(int y : v) {
        cout << y << " ";
    }
    return 0;
}
/* 

Problem 7 - Count Even Numbers (Easy)

Create a vector:
{1, 2, 3, 4, 5, 6, 7, 8}

Count how many numbers are even.

Concept:
Traversal + condition 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {1,2,3,4,5,6,7,8};
    int even = 0;
    int odd = 0;

    for(auto i = v.begin(); i != v.end(); i++) {
        if(*i % 2 == 0) {
            even++;
        }
        else{
            odd++;
        }
    }
    cout << even << " number in this vector are even";
}

/* 

Problem 8 - Search an Element (Easy)

Create a vector:
{10, 20, 30, 40, 50}

Search for 30.

Print:
"Found" if the number exists.
"Not Found" otherwise.

Concept:
Traversal + searching 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10,20,30,40,50};

    bool found = false;

    for(auto i = v.begin(); i != v.end(); i++) {

        if(*i == 30) {
            found = true;
            break;
        }
    }
    if (found) {
        cout << "Found";
    }
    else {
        cout << "Not Found";
    }
    return 0;
}



/* 

Problem 9 - Second Largest Element (Medium)

Create a vector:
{10, 50, 30, 40, 20}

Find the second largest distinct element.

Concept:
Comparison + traversal 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {10,50,30,40,20};

    int largest = INT_MIN;
    int second_largest = INT_MIN;

    for(auto i = v.begin(); i != v.end(); i++) {
        if(*i > largest) {
            second_largest = largest;
            largest = *i;
        }
        else if(*i < largest && *i > second_largest) {
            second_largest = *i;
        }
    }

    cout << "Largest: "  << largest << endl;
    cout << "Second Largest: " << second_largest << endl;


    return 0;
}

/* 

Problem 10 - Remove Duplicates (Medium)

Create a vector:
{1, 2, 2, 3, 4, 4, 5}

Remove duplicate values.

Expected:
{1, 2, 3, 4, 5}

Concept:
Vector + sorting / erase 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {1,2,2,3,4,4,5};

    sort(v.begin(), v.end());

    v.erase(unique(v.begin(), v.end()), v.end());

    for(int x : v) {
        cout << x << " ";
    }
return 0;
}

OR

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {1,2,2,3,4,4,5};
    vector<int> after_removing_duplicate;

    for(int i = 0; i < v.size(); i++) {
        if(i == 0 || v[i] != v[i-1]) {
            after_removing_duplicate.push_back(v[i]);
        }
    }
    for(int x : after_removing_duplicate) {
        cout << x << " ";
    }
return 0;
}

/* 

Problem 11 - Left Rotate (Medium)

Create a vector:
{1, 2, 3, 4, 5}

Rotate the vector one position to the left.

Expected:
{2, 3, 4, 5, 1}

Concept:
Vector manipulation

 */

 #include<bits/stdc++.h>
 using namespace std;

 int main() {
    vector<int> v1 = {1,2,3,4,5};

    vector<int> v2;

    for(auto i = v1.begin() + 1; i != v1.end(); i++) {
        v2.push_back(*i);
    }

    v2.push_back(v1[0]);

    for (int l : v2) {
        cout << l << " ";
    }

    return 0;
 }

/* 

Problem 12 - Frequency of Elements (Medium)

Create a vector:
{1, 2, 2, 3, 3, 3, 4}

Find the frequency of each number.

Expected:

1 -> 1
2 -> 2
3 -> 3
4 -> 1

Concept:
Traversal + frequency counting 

*/

#include<bits/stdc++.h>
using namespace std;

int main() {

    int one = 0;
    int two = 0;
    int three = 0;
    int four = 0;

    vector<int> v = {1,2,2,3,3,3,4};

    for(auto i = v.begin(); i != v.end(); i++) {
        if(*i == 1) {
            one++;
        }
        else if(*i == 2) {
            two++;
        }
        else if(*i == 3) {
            three++;
        }
        else if(*i == 4) {
            four++;
        }
    }

    cout << "1 -> " << one << endl;
    cout << "2 -> " << two << endl; 
    cout << "3 -> " << three << endl;
    cout << "4 -> " << four;

    return 0;
}