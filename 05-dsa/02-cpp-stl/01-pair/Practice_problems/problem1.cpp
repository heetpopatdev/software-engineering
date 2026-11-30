/* Problem 1 – Store and print (Easy)

Create a pair containing two integers. Print their sum.

Concept: initialization, first, second */

#include<bits/stdc++.h>
using namespace std;

int main() {

pair<int,int> p = {10,20};

int sum = p.first + p.second;

cout << "Sum of " << p.first << " and " << p.second << " is " << sum;

}

