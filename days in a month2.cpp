#include <iostream>
using namespace std;

int main() {
    int month, year;
    bool leap;

    cout << "Enter a month (1-12): ";
    cin >> month;

    cout << "Enter a year: ";
    cin >> year;

    // Check leap year
    if (year % 100 == 0)
        leap = (year % 400 == 0);
    else
        leap = (year % 4 == 0);

    // Determine number of days
    if (month == 2) {
        if (leap)
            cout << "29 days" << endl;
        else
            cout << "28 days" << endl;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
        cout << "30 days" << endl;
    }
    else {
        cout << "31 days" << endl;
    }

    return 0;
}