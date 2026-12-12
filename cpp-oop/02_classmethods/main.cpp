#include <iostream>
using namespace std;

class MyClass {
    public:
        int speed;

        void accelerate(int amount) { // function with parameter
            speed += amount;
        }


        void myMethod() { //basic function without parameter
            cout << "Hello World!" << "\n";
        }
};



int main() {
    MyClass myObj;
    myObj.myMethod();
    myObj.accelerate(10);
    return 0;
}