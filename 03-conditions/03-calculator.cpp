// Problem: Read two numbers and an operator (+ - * /), then print the result
// Division by zero or an unknown operator -> show an error
// Topic: switch on char (op[0] = first character of the string), float() cast, error exit code
// Note: 'operator' is a C++ keyword, and switch works only with int/char (not string)
// Date: 2 Dec 2026

#include <iostream>
#include <string>
using namespace std;
int main() {
    int one_number, two_number;
    float result;
    string op;


    cout << "Enter the first number: ";
    cin >> one_number;

    cout << "Enter the second number: ";
    cin >> two_number;

    cout << "Enter operator (+ - * /): ";
    cin >> op;
    switch (op[0]) {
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
                result = float(one_number) / two_number;
            } else {
                cout << "Error: Division by zero!" << endl;
                return 1; // Exit with error code
            }
            break;
        default:
            cout << "Invalid operation!" << endl;
            return 1;
            }

    cout << "Result: " << result << endl;

    return 0;
}
