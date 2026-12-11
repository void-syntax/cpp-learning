#include <iostream>
#include <string>
using namespace std;

struct Book {
    string title;
    int pages;
};

int main() {
    Book favorite = {"The Little Prince", 96};
    cout << favorite.title << " has " << favorite.pages << " pages." << endl;
    return 0;
}

