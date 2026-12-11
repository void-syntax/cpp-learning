#include <iostream>

int main() {
    int total = 0;
    for (int number = 1; number <= 5; number++) {
        total += number;
    }
    std::cout << "Sum from 1 to 5: " << total << std::endl;
    return 0;
}
