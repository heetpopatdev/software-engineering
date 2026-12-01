1. Create an empty stack and push 10, 20, 30, 40, 50.

#include<bits/stdc++.h>
using namespace std;
int main() {

    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    cout << "Top: " << s.top() << endl;

    return 0;
}

Output:
Top: 50



2. Print the top element.
#include<bits/stdc++.h>
using namespace std;

int main() {
     stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    cout << "Top: " << s.top() << endl;

    return 0;
}

Time: O(1) 
TOTAL Space: O(N) auxiliary




3. Push 100 and print the new top.

#include<bits/stdc++>
using namespace std;

int main() {
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.push(100);

    cout << s.top();

    return 0;
}

OUTPUT 100




4. Pop one element and print the top.

#include<bits/stdc++.h>
using namespace std;

int main() {

    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.pop();

    cout << s.top();

    return 0;
}

OUTPUT:
20

5. Print the size of the stack.

#include<bits/stdc++.h>
using namespace std;

int main() {
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    cout << s.size();

    return 0;
}

OUTPUT
4

6. Check whether the stack is empty.

#include<bits/stdc++.h>
using namespace std;

int main() {

    s.push(10);
    s.push(20);

    if(s.empty()) {
        cout << "Yes, its empty";
    }
    else {
        cout << "No, its not empty";
    }
    return 0;
}

OUTPUT 
No,Its not empty.


7. Remove all elements from a stack using a while loop.

#include<bits/stdc++.h>
using namespace std;

int main() {

    stack<int> s;

    s.push(10);
    s.push(20);

    while(!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    return 0;
}

OUTPUT
20,10
TIME O(N)
SPACE O(N)
auxiliary space O(1)


8. Print all stack elements without destroying the original stack.

#include<bits/stdc++.h>
usnig namespace std;

int main() {
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    stack<int> temp = s;

    while(!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    return 0;
}

OUTPUT:
40 30 20 10
Original stack top: 40

TIME: O(N)
AUXILIARY SPACE: O(N)


9. Create two stacks and swap their contents.

#include<bits/stdc++.h>
using namespace std;

int main() {
    stack<int> s1,s2;

    s1.push(10);
    s1.push(20);

    s2.push(50);
    s2.push(60);

    s1.swap(s2);

    cout << "Stack 1 top: " << s1.top() << endl;
    cout << "Stack 2 top; " << s2.top() << endl;

    return 0;
}

OUTPUT
Stack 1 top: 60
Stack 2 top: 20

Time: O(1)
TOTAL Spacee :O(N)
AUXILIARY space: O(1)


10. Reverse the order of elements using another stack.

#include<bits/stdc++.h>
using namespace std;

int main() {
    stack<int> s;

    stack<int> temp;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    while(!s.empty()) {
        temp.push(s.top());
        s.pop();
    }

    while(!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    return 0;
}

OUTPUT

10 20 30 40 

[from 40 30 20 10]

TIME O(N)
TOTAL Space O(N)
AUXILIARY SPACE O(N)