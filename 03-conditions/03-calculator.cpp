// Problem: Read an operator (+ - * /) and two numbers, then print the result
// Division by zero or an unknown operator -> show an error
// Topic: switch on char, case '+', static_cast, error exit code
// Note: 'operator' is a C++ keyword, and switch works only with int/char (not string)
// Date: 2 Dec 2026

#include <iostream>
using namespace std;
int main() {
    double one_number, two_number;
    double result;

    char op;
    cout << "Enter operator (+ - * /): ";
    cin >> op;

    cout << "Enter the first number: ";
    cin >> one_number;

    cout << "Enter the second number: ";
    cin >> two_number;

    switch (op) {
        case '+':
            result = one_number + two_number;
            break;
        case '-':
            result = one_number - two_number;
            break;
        case '*':
            result = one_number * two_number;
            break;
        case '/':
            if (two_number != 0) {
                result = one_number / two_number;
            } else {
                cout << "Error: Division by zero!" << endl;
                return 1; // Exit with error code
            }
            break;
        default:
            cout << "Invalid operation!" << endl;
            return 1; // Exit with error code
    }

    cout << "Result: " << result << endl;

    return 0;
}
