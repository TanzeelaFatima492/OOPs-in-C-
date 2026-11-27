
#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    int publicationYear;

public:
    Book(string t, string a, int y) : title(t), author(a), publicationYear(y) {}

    string getTitle() {
        return title;
    }

    string getAuthor() {
        return author;
    }

    int getPublicationYear() {
        return publicationYear;
    }
};

class Library {
private:
    Book books[100];
    int bookCount;

public:
    Library() : bookCount(0) {}

    void addBook(Book book) {
        if (bookCount < 100) {
            books[bookCount++] = book;
            cout << "Book added successfully!" << endl;
        } else {
            cout << "Library is full. Cannot add book!" << endl;
        }
    }

    void displayBooks() {
        cout << "Books in the library:" << endl;
        for (int i = 0; i < bookCount; i++) {
            cout << books[i].getTitle() << " by " << books[i].getAuthor() << " (" << books[i].getPublicationYear() << ")" << endl;
        }
    }
};

int main() {
    Library library;

    Book book1("Book 1", "Author 1", 2000);
    Book book2("Book 2", "Author 2", 2005);
    Book book3("Book 3", "Author 3", 2010);

    library.addBook(book1);
    library.addBook(book2);
    library.addBook(book3);

    library.displayBooks();

    return 0;
}
