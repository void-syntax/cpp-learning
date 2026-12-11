#include <iostream>

enum class TrafficLight { Red, Yellow, Green };

int main() {
    TrafficLight light = TrafficLight::Green;
    if (light == TrafficLight::Green) {
        std::cout << "You may go." << std::endl;
    }
    return 0;
}
