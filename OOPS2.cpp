#include <iostream>
#include <string>
using namespace std;

class student {
public:
    string name;
    int rollno;
    int grade;

    void input() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> rollno;
        cout << "Enter grade: ";
        cin >> grade;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollno << endl;
        cout << "Grade: " << grade << endl;
    }

    void displayName(const string &name) {
        cout << "Name: " << name << endl;
    }
    void displayRollNumber(int rollno) {
        cout << "Roll Number: " << rollno << endl;
    }

    void displayGrade(char grade) {
        cout << "Grade: " << grade << endl;
    }
};

int main() {
    student s;

    s.name = "Parth Sharma";
    s.rollno = 34;
    s.grade = 92;

    s.display();
    s.displayName(s.name);
    s.displayRollNumber(s.rollno);
    s.displayGrade('A');

    return 0;
}