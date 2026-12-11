#include <iostream>
using namespace std;

int main() {
    int scores[] = {82, 91, 76, 88};
    int total = 0;
    for (int i = 0; i < 4; i++) {
        total += scores[i];
    }
    cout << "Average score: " << total / 4.0 << endl;
    return 0;
}

