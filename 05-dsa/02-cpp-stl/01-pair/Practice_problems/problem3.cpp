/* Problem 3 – Sort pairs (Medium)

Store these pairs in a vector:
{ {3, 30}, {1, 10}, {2, 20} }

Sort them and print the result. Understand how C++ compares pairs: first by .first, then by .second when the first values are equal.

Concept: pair + vector + sort */

#include<bits/stdc++.h>
using namespace std;

int main() {

    vector<pair<int,int>> v = {
        {3,30},
        {1,10},
        {2,20}
    };

    sort(v.begin(), v.end());

    for(int i = 0; i < v.size(); i++) {
        cout << "{" << v[i].first << " , " << v[i].second << "}" << endl;
    }
return 0;
}
