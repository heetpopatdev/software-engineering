/* Problem 4 – Find the highest marks (Medium)

Store three student roll numbers and marks using pairs. Find and print the student with the highest marks.

Concept: pair + comparison + loop */


#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<int,int>> vec = {
        {1,98},
        {2,99},
        {3,100}
    };
    int highest = 0;

    for(int i = 1; i < vec.size(); i++) {
        if(vec[i].second > vec[highest].second) {
            highest = i;
        }
    }

    cout << "Roll Number" << vec[highest].first << " got highest marks " << vec[highest].second;
}

