// Problem: Read a number and print its multiplication table
// Tried with all three loops: for, while, do-while (do-while is active)
// Topic: loops
// Date: 2 Dec 2026

#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cout << "Enter number, which you want to multiply: ";
    cin >> n;
    /*
    for(int i = 1; i <= 10; i++) {
        int sum = n * i;

        cout << n << " x " << i << " = "<< n * i <<endl;
    }



    int i = 1;
    while (i <= 10) {
        cout << n << " x " << i << " = "<< n * i <<endl;
        i ++;
    }
*/
    int i = 1;
    do{
        cout << n << " x " << i << " = "<< n * i <<endl;
        i++;
    }while (i <= 10);

}
