#include <iostream>
using namespace std;

int main() {
    int total = 0;
    for (int number = 1; number <= 5; number++) {
        total += number;
    }
    cout << "Sum from 1 to 5: " << total << endl;
    return 0;
}

