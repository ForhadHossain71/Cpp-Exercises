// Notes: while loop, break and continue
// n % 10 -> last digit, n / 10 -> remove the last digit
// Topic: loops (while, break, continue)
// Date: 6 Dec 2026

/*
while (condition) {
    // work
    // update (otherwise infinite loop!)
}
*/

#include <iostream>
using namespace std;
int main() {
    int n = 1234;

    // print each digit from last to first
    while (n > 0) {
        int digit = n % 10;   // get the last digit
        cout << digit << " ";
        n = n / 10;           // remove the last digit
    }
    cout << endl;

    for (int i = 0; i <= 10; i++) {
        if (i == 5) {
            continue; // skip the rest of the loop and go to the next iteration
        }
        if (i == 8) {
            break; // exit the loop completely
        }
        cout << i << " ";
    }
    return 0;
}
