#include <iostream>
using namespace std;

int add(int first, int second) {
    return first + second;
}

double add(double first, double second) {
    return first + second;
}

int main() {
    cout << "Integers: " << add(3, 4) << "\n";
    cout << "Decimals: " << add(2.5, 1.75) << "\n";
    return 0;
}
