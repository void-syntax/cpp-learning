#include <iostream>
using namespace std;

int main() {
    int number = 42;
    int* numberAddress = &number;
    cout << "Value: " << *numberAddress << endl;
    cout << "Address stored by the pointer: " << numberAddress << endl;
    return 0;
}

