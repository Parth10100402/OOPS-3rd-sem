#include <iostream>
#include <string>
using namespace std;
class Student 
{
    public:
    string name;
    int rollno;
    int grade;

    void input()
{
    cout<<"Enter name of student";
    cin>>name;
    cout<<"Enter roll no. of the student";
    cin>>rollno;
    cout<<"Enter grade of the student";
    cin>>grade;    
}
void display()
{
    cout<<"Name of student is: "<<name<<endl;
    cout<<"Roll number of student is: "<<rollno<<endl;
    cout<<"Grade of the student is: "<<grade<<endl;
}
void displayGrade()
{
    if(grade>=60)
    cout<<"First Division";
    else if(grade<60 && grade>=45)
    cout<<"Second Division";
    else if(grade<45 && grade>=33)
    cout<<"Third Division";
    else
    cout<<"Fail";
}
};
int main(){
    Student s;
    s.input();
    s.display();
    s.displayGrade();
}