
#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    float price;
    int pages;

public:
    // Parameterized constructor
    Book(string t, float p, int pg) {
        title = t;
        price = p;
        pages = pg;
    }

    // Copy constructor
    Book(const Book &b) {
        title = b.title;   // copy of title
        price = b.price;
        pages = b.pages;
    }

    // Display function
    void display() {
        cout << "Title  : " << title << endl;
        cout << "Price  : " << price << endl;
        cout << "Pages  : " << pages << endl;
    }
};

int main() {
    Book b1("Clean Code", 550.50, 464);
    Book b2 = b1;   // invoking copy constructor

    cout << "Book 1 Details:" << endl;
    b1.display();

    cout << "\nBook 2 Details (Copied):" << endl;
    b2.display();

    return 0;
}
