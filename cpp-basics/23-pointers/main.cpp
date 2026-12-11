#include <iostream>

int main() {
    int number = 42;
    int* numberAddress = &number;
    std::cout << "Value: " << *numberAddress << std::endl;
    std::cout << "Address stored by the pointer: " << numberAddress << std::endl;
    return 0;
}
