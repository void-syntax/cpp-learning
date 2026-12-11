#include <iostream>

int main() {
    int score = 10;
    int& scoreReference = score;
    scoreReference = 15;
    std::cout << "Score: " << score << std::endl;
    return 0;
}
