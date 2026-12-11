#include <iostream>
using namespace std;

int main() {
    int score = 10;
    int& scoreReference = score;
    scoreReference = 15;
    cout << "Score: " << score << endl;
    return 0;
}

