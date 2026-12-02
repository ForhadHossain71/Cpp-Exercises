// Notes: the three kinds of loops in C++ (for, while, do-while)
// Topic: loops basics
// Date: 2 Dec 2026

/*
for (start; condition; increment) {loop body}
for (int i = 0; i < 10; i++) {loop body}

while (condition) {loop body}
while (age < 18) {loop body}

do {loop body} while (condition);
do {loop body} while (age < 18);

*/

#include <iostream>
#include <string>
using namespace std;
int main() {
    /*
    for(int i = 0; i < 10; i++) {
        cout << i << endl;
    }

*/
/*
    int i = 0;
    while (i <= 10) {
        cout << i << endl;
        i ++;
    }*/

    int i = 0;
    do{
        cout << i <<endl;
        i++;
    }while (i <= 10);


}
