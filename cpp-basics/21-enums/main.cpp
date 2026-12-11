#include <iostream>
using namespace std;

enum class TrafficLight { Red, Yellow, Green };

int main() {
    TrafficLight light = TrafficLight::Green;
    if (light == TrafficLight::Green) {
        cout << "You may go." << endl;
    }
    return 0;
}

