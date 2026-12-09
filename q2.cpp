#include <cctype>
#include <iostream>
using namespace std;

int main(){
    string firstName;
    string lastName;

    cout << "What is your first name?" <<  endl;
    cin >> firstName;

    cout << "What is your last name?" << endl;
    cin >> lastName;

    string space = " ";

    firstName.append(space);
    firstName.append(lastName);

    for (char& c : firstName){
        c = toupper(static_cast<unsigned char>(c));
    }
    // The & accesses the first name in memory, changing it. Static cast converts from one data type to another. Char can be negative
    // doing unsigned char restricts this.
    cout << firstName <<endl;
    return 0;
}