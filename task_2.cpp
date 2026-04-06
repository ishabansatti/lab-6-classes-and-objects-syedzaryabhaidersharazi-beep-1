#include <iostream>
#include <string>

class Book {
public:
    std::string title;
    std::string author;
    double price;

    void display() {
        std::cout << "Title: " << title << " | Author: " << author 
                  << " | Price: $" << price << std::endl;
    }
};

int main() {
    Book library[3];

    library[0].title = "The Great Gatsby";
    library[0].author = "F. Scott Fitzgerald";
    library[0].price = 10.99;

    library[1].title = "1984";
    library[1].author = "George Orwell";
    library[1].price = 8.50;

    library[2].title = "The Catcher in the Rye";
    library[2].author = "J.D. Salinger";
    library[2].price = 12.00;

    std::cout << "--- Library Inventory ---" << std::endl;

    for (int i = 0; i < 3; i++) {
        std::cout << i + 1 << ". ";
        library[i].display();
    }

    return 0;
}