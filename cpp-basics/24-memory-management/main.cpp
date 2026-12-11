#include <iostream>

int main() {
    int* number = new int(25);
    std::cout << "The dynamically stored number is " << *number << std::endl;
    delete number;
    number = nullptr;
    return 0;
}
