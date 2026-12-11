#include <iostream>

int main() {
    int wholeNumber = 8;
    double exactNumber = static_cast<double>(wholeNumber) / 3;
    std::cout << "8 divided by 3 is about " << exactNumber << std::endl;
    return 0;
}
