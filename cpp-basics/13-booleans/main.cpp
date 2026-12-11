#include <iostream>

int main() {
    int temperature = 22;
    bool niceWeather = temperature >= 18 && temperature <= 28;
    std::cout << std::boolalpha << "Is it comfortable outside? " << niceWeather << std::endl;
    return 0;
}
