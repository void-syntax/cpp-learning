#include <iostream>
using namespace std;

int main() {
    int multiplier = 3;
    auto multiply = [multiplier](int number) {
        return number * multiplier;
    };

    cout << "4 multiplied by " << multiplier << " is " << multiply(4) << "\n";
    return 0;
}
