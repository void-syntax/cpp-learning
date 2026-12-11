#include <iostream>
#include <string>

int main() {
    int books = 5;
    double price = 12.50;
    char shelf = 'A';
    bool available = true;
    std::string title = "C++ Basics";
    std::cout << title << ": " << books << " books, $" << price
              << ", shelf " << shelf << ", available: " << available << std::endl;
    return 0;
}
