#include <iostream>
using namespace std;

int main() {
    int temperature = 22;
    bool niceWeather = temperature >= 18 && temperature <= 28;
    cout << boolalpha << "Is it comfortable outside? " << niceWeather << endl;
    return 0;
}

