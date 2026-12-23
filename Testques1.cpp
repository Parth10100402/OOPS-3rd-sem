#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class student {
    public:
    string name;
    int rollno;
    int marks;
}

int main() {
    student s1:
    s1.name = "parth";
    s1.rollno = 1;
    s1.marks = 85;
    
    cout << "Name: " << s1.name << endl;
    cout << "Roll Number: " << s1.rollno << endl;
    cout << "Marks: " << s1.marks << endl;

    student s2:
    s2.name = "Dhananjay";
    s2.rollno = 2;
    s2.marks = 82;

     cout << "Name: " << s2.name << endl;
    cout << "Roll Number: " << s2.rollno << endl;
    cout << "Marks: " << s2.marks << endl;

    return 0;

}
