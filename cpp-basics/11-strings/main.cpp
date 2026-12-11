#include <iostream>
#include <string>

int main() {
    std::string firstName = "Sam";
    std::string lastName = "Lee";
    std::string fullName = firstName + " " + lastName;
    std::cout << fullName << " has " << fullName.length() << " characters." << std::endl;
    return 0;
}
