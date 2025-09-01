#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    int price;
    int pageCount;

public:
    // Setters
    void setPrice(int p) {
        price = p;
    }

    void setPageCount(int pc) {
        pageCount = pc;
    }

    void setTitle(string t) {
        title = t;
    }

    // Getters
    int getPrice() {
        return price;
    }

    int getPageCount() {
        return pageCount;
    }

    string getTitle() {
        return title;
    }

    // Other functions
    int countBooks(int p) {
        if (price < p) {
            return 1;
        } else {
            return 0;
        }
    }

    bool isPresent(char c) {
        return title.find(c) != string::npos;
    }
};

int main() {
    Book myBook;
    
    // Setting attributes
    myBook.setTitle("Introduction to C++");
    myBook.setPageCount(300);
    myBook.setPrice(450);

    // Getting and displaying attributes
    cout << "Book Title: " << myBook.getTitle() << endl;
    cout << "Page Count: " << myBook.getPageCount() << endl;
    cout << "Price: " << myBook.getPrice() << endl;

    // Using other functions
    int maxPrice = 500;
    if (myBook.countBooks(maxPrice)) {
        cout << "The book is cheaper than " << maxPrice << endl;
    } else {
        cout << "The book is not cheaper than " << maxPrice << endl;
    }

    char searchChar = 'C';
    if (myBook.isPresent(searchChar)) {
        cout << "The character '" << searchChar << "' is present in the book title." << endl;
    } else {
        cout << "The character '" << searchChar << "' is not present in the book title." << endl;
    }

    return 0;
}


