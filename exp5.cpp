// write a C++ program to store the attendance of 6 subjects in a vector int collection use the range based for loop with auto display all the attendance and count how many students attendance more than 75%

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> attendance = {79, 69, 90, 40, 85, 70};

    int count = 0;

    cout << "Attendance of 6 subjects: ";

    for (auto marks : attendance) {
        cout << marks << "% ";
        
        if (marks > 75) {
            count++;
        }
    }

    cout << "\nNumber of subjects with attendance more than 75%: "
         << count << endl;

    return 0;
}