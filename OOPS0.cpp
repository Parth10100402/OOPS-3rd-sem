#include <iostream>
#include <string>
using namespace std;

class student
{
public:
    string name;
    int rollno;
    int grade;

    void input()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Roll No: ";
        cin >> rollno;

        cout << "Enter Grade: ";
        cin >> grade;
    }

    void display()
    {
        cout << "\nName: " << name << endl;
        cout << "Roll No: " << rollno << endl;
        cout << "Grade: " << grade << endl;
    }

    void displaygrade()
    {
        if (grade >= 60)
            cout << "1st Division" << endl;
        else if (grade >= 50)
            cout << "2nd Division" << endl;
        else if (grade >= 33)
            cout << "3rd Division" << endl;
        else
            cout << "Fail" << endl;
    }
};

int main()
{
    student s;

    s.input();
    s.display();
    s.displaygrade();

    return 0;
}