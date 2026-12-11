#include <iostream>
using namespace std;

int main() {
    int wholeNumber = 8;
    double exactNumber = static_cast<double>(wholeNumber) / 3;
    cout << "8 divided by 3 is about " << exactNumber << endl;
    return 0;
}

