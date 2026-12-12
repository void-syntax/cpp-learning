#include <iostream>
using namespace std;

class Book {
    public:
        string title;
        string author;
        int year;
};

int main() {
    Book firstbook;
    firstbook.title = "1984";
    firstbook.author = "George Orwell";
    firstbook.year = 1949;

    Book secondbook;
    secondbook.title = "King in yellow";
    secondbook.author = "Robert W. Chambers";
    secondbook.year = 1895;
    
    cout << firstbook.title << " was written by " << firstbook.author << " in " << firstbook.year << "\n";
    cout << secondbook.title << " was written by " << secondbook.author << " in " << secondbook.year << "\n";

    cout << "The first book is: " << firstbook.title << "\n";
    cout << "The second book is: " << secondbook.title << "\n";
    
    return 0;
}
