// Problem: Read marks (0-100) and print the grade (A+, A, B+, B, C+, C, D+, D, F)
// Invalid marks (below 0 or above 100) -> show an error
// Topic: conditions (if / else if / else), comparison operators, && and ||
// Date: 30 Nov 2026

/*
 == equal 
 != not equal 
 && and(both true)
 || or(one true)
*/

#include <iostream>
using namespace std;

int main(){
    int marks;
    cout << "Enter your marks: ";
    cin >> marks;
    if (marks >= 90 && marks <= 100){
        cout << "A+" << endl;
    }
    else if (marks >= 85 && marks <= 89){
        cout << "A" << endl;
    }
    else if (marks >= 80 && marks <= 84){
        cout << "B+" << endl;
    }
    else if (marks >= 75 && marks <= 79){
        cout << "B" << endl;
    }
    else if (marks >= 70 && marks <= 74){
        cout << "C+" << endl;
    }
    else if (marks >= 65 && marks <= 69){
        cout << "C" << endl;
    }
    else if (marks >= 60 && marks <= 64){
        cout << "D+" << endl;
    }
    else if (marks >= 50 && marks <= 59){
        cout << "D" << endl;
    }
    else if (marks >= 0 && marks <= 49){
        cout << "F" << endl;
    }
    else{
        cout << "Invalid marks entered!" << endl;
        return 1;
    }
    return 0;
}
