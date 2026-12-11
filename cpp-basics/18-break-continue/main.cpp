#include <iostream>

int main() {
    for (int number = 1; number <= 10; number++) {
        if (number == 3) {
            continue;
        }
        if (number == 7) {
            break;
        }
        std::cout << number << " ";
    }
    std::cout << std::endl;
    return 0;
}
