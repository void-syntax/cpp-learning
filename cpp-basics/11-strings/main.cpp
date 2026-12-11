#include <iostream>
#include <string>
using namespace std;

int main() {
    string firstName = "Sam";
    string lastName = "Lee";
    string fullName = firstName + " " + lastName;
    cout << fullName << " has " << fullName.length() << " characters." << endl;
    return 0;
}

