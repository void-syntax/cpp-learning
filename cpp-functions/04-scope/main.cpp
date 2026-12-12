#include <iostream>
using namespace std;

int value = 10; // Global scope

int main() {
    int value = 5; // Local scope takes precedence here

    cout << "Local value: " << value << "\n";
    cout << "Global value: " << ::value << "\n";
    return 0;
}
