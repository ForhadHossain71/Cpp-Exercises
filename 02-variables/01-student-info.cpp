// Problem: Read name, completed credits and CGPA, then show progress out of 148 credits
// Bonus: remaining credits + CGPA validation (0.0 to 4.0)
// Topic: variables, data types (string, int, double), const, integer vs double division
// Date: 29 Nov 2026

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    string name;
    int credits;
    double CGPA;
    const int MAX_CREDITS = 148;
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your total credits: ";
    cin >> credits;
    cout << "Enter your CGPA: ";
    cin >> CGPA;
    if (CGPA < 0.0 || CGPA > 4.0) {
        cout << "Invalid CGPA. Please enter a value between 0.0 and 4.0." << endl;
        return 1;
    }
    double Progress = credits * 100.0 / MAX_CREDITS;
    cout << "Name: " << name << endl;
    cout << "Total Credits: " << credits << endl;
    cout << "CGPA: " << CGPA << endl;
    cout << fixed << setprecision(2);
    cout << "Progress: " << Progress << "%" << endl;
    cout << "Remaining Credits: " << MAX_CREDITS - credits << endl;
    return 0;
}
