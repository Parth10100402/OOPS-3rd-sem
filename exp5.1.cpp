//write a C++ program to store the monthly salery of boys used range based for loop with auto display the following 1) display all employ salery 2) calculate the total salary of employes 3) find the highest salary employee 4) how many employee have a salary greater than 50000 5) calculate the average salary of employees.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> salary = {45000, 55000, 60000, 80000, 70000, 35000};

    int totalSalary = 0;
    int highestSalary = salary[0];
    int countAbove50k = 0;

    cout << "Monthly salaries of employees: ";
    for (auto sal : salary) {
        cout << sal << " ";
        totalSalary += sal;

        if (sal > highestSalary) {
            highestSalary = sal;
        }

        if (sal > 50000) {
            countAbove50k++;
        }
    }

    double averageSalary = static_cast<double>(totalSalary) / salary.size();

    cout << "\nTotal salary of employees: " << totalSalary;
    cout << "\nHighest salary employee: " << highestSalary;
    cout << "\nNumber of employees with salary greater than 50000: " << countAbove50k;
    cout << "\nAverage salary of employees: " << averageSalary << endl;

    return 0;
}