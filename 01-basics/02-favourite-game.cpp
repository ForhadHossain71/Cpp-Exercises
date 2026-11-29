// Problem: Read a name and a favourite game, then print "<name> loves <game>!"
// Topic: input/output with cin and cout
// Date: 29 Nov 2026

#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    string game;
    cout<< "Tomar name ki?"<<endl;
    cin>> name;
    cout<< "Favourite game ki?"<<endl;
    cin>> game;
    cout<<name << " loves "<< game << "!"<<endl;
    return 0;
}
