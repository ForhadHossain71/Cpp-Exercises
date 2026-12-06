// Problem: Read a number and print the sum of its digits (1234 -> 1 + 2 + 3 + 4 = 10)
// Also prints each digit from last to first
// Topic: loops (while), % 10 and / 10
// Date: 6 Dec 2026

#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int sum = 0;
    // print each digit from last to first
    while (n > 0) {
        int digit = n % 10;   // get the last digit
        cout << digit << " " << endl;
        sum += digit;         // add the digit to sum
        n = n / 10;           // remove the last digit
    }
    cout << "Sum of Digits: " << sum << endl; // print the sum

    return 0;
}
