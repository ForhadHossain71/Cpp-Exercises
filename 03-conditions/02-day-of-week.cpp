// Problem: Read a number (1-7) and print the day of the week
// Invalid number (not 1-7) -> show an error
// Topic: switch, case, break, default
// Date: 2 Dec 2026

#include <iostream>
using namespace std;

int main()
{
int day;
cout << "Enter a number (1-7): ";
cin >> day;

switch (day)
{
case 1:
    cout << "Monday" << endl;
    break;
case 2:
    cout << "Tuesday" << endl;
    break;
case 3:
    cout << "Wednesday" << endl;
    break;
case 4:
    cout << "Thursday" << endl;
    break;
case 5:
    cout << "Friday" << endl;
    break;
case 6:
    cout << "Saturday" << endl;
    break;
case 7:
    cout << "Sunday" << endl;
    break;

default:
    cout << "Invalid day entered!" << endl;
    break;
}
cout << "The day is: " << day << endl;
}
