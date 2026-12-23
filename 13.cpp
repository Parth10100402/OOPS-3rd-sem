#include <iostream>
using namespace std;

class Time {
    int hrs, mins;

public:
    Time() {
        hrs = 0;
        mins = 0;
    }

    Time(int t) {
        hrs = t / 60;
        mins = t % 60;
    }

    operator int() {
        return (hrs * 60 + mins);
    }

    void show() {
        cout << hrs << " hrs " << mins << " mins" << endl;
    }
};

int main() {
    int duration = 135;
    Time t1;

    t1 = duration;
    cout << "Basic to Class: ";
    t1.show();

    int total = t1; 
    cout << "Class to Basic: " << total << " mins" << endl;

    return 0;
}
