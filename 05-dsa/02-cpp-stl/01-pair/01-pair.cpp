 #include <bits/stdc++.h>
 using namespace std;

 int main() {

    pair<int,int> student = {101,85};

    cout << "Roll Number: " << student.first << endl;

    cout << "Marks: " << student.second << endl;

    student.first = 50;
    student.second = 100;

    cout << "Roll No: " << student.first << " " << endl << "Marks: " << student.second;

    return 0;
 }

/* 
Create a pair of integers O(1)
Access .first	O(1)
Access .second	O(1)
Modify a member	O(1)
Swap two pairs of integers	O(1) 
*/