// write a program in C++ using features auto

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> numbers= {10,20,30,40,50};
    for (auto value : numbers)
    {
        cout << value << endl;
    }
}