1. Create an empty queue and push 10, 20, 30, 40, 50.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    cout << "Front: " << q.front() << endl;
    cout << "Back: " << q.back() << endl;

    return 0;
}

2. Print the front element.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << q.front();

    return 0;
}

3. Print the back element.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << q.back();

    return 0;
}

4. Push 100 and print the back.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    q.push(100);

    cout << q.back();

    return 0;
}

5. Pop one element and print the new front.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    q.pop();

    cout << q.front();

    return 0;
}

6. Print the size of the queue.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    cout << q.size();

    return 0;
}

7. Check whether the queue is empty.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);

    if (q.empty()) {
        cout << "Queue is empty";
    }
    else {
        cout << "Queue is not empty";
    }

    return 0;
}

8. Remove all elements using a while loop.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}

9. Print all queue elements without destroying the 
original queue.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    queue<int> temp = q;

    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }

    cout << "\nOriginal front: " << q.front();

    return 0;
}

10. Create two queues and swap their contents.

#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q1, q2;

    q1.push(10);
    q1.push(20);

    q2.push(100);
    q2.push(200);
    q2.push(300);

    q1.swap(q2);

    cout << "Queue 1 front: " << q1.front() << endl;
    cout << "Queue 2 front: " << q2.front() << endl;

    return 0;
}