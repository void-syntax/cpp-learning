#include <iostream>
#include <string>

struct Book {
    std::string title;
    int pages;
};

int main() {
    Book favorite = {"The Little Prince", 96};
    std::cout << favorite.title << " has " << favorite.pages << " pages." << std::endl;
    return 0;
}
