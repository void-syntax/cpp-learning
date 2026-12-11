#include <iostream>
#include <string>
using namespace std;

int main() {
    int books = 5;
    double price = 12.50;
    char shelf = 'A';
    bool available = true;
    string title = "C++ Basics";
    cout << title << ": " << books << " books, $" << price
              << ", shelf " << shelf << ", available: " << available << endl;
    return 0;
}

