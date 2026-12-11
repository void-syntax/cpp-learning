#include <iostream>
using namespace std;

int main() {
    int* number = new int(25);
    cout << "The dynamically stored number is " << *number << endl;
    delete number;
    number = nullptr;
    return 0;
}

