
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
//1st class
class Book
 {
private:
    string title;
    string author;
    int publicationYear;

public:
    Book(string t, string a, int y) : title(t), author(a), publicationYear(y) {}

    string getTitle() 
	{
        return title;
    }

    string getAuthor() {
        return author;
    }
// function 
    int getPublicationYear()
	 {
        return publicationYear;
    }
//function
    void saveBookToFile()
	 {
//	 	for notepad document
        ofstream outputFile("library.txt", ios::app); // Open the file in append mode
        if (outputFile.is_open())
		 {
            outputFile << title << "," << author << "," << publicationYear << endl;
            outputFile.close();
            cout << "Book saved to file successfully!" << endl;
        } else 
		{
            cout << "Error opening file to save book!" << endl;
        }
    }
//function with static property
    static void loadBooksFromFile()
	 {
        ifstream inputFile("library.txt");
        if (inputFile.is_open())
		 {
            string line;
            while (getline(inputFile, line))
			 {
                string delimiter = ",";
                size_t pos = 0;
                string token;
                int count = 0;
                string book[3];
                while ((pos = line.find(delimiter)) != string::npos) {
                    token = line.substr(0, pos);
                    book[count++] = token;
                    line.erase(0, pos + delimiter.length());
                }
                book[count++] = line;

                cout << "Title: " << book[0] << ", Author: " << book[1] << ", Publication Year: " << book[2] << endl;
            }
            inputFile.close();
        }
		 else 
		 {
            cout << "Error opening file to load books!" << endl;
        }
    }
};
//second class
class Library
 {
private:
    Book books[100];
    int bookCount;

public:
    Library() : bookCount(0) {}

    void addBook(Book book)
	 {
        if (bookCount < 100)
		 {
            books[bookCount++] = book;
            cout << "Book added successfully!" << endl;
            book.saveBookToFile();
        } 
		else
		 {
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

    cout << "--- Loading books from file ---" << endl;

    Book::loadBooksFromFile();

    return 0;
}


//In this updated example, we've added two new methods to the `Book` class: `saveBookToFile()` and `loadBooksFromFile()`. 

//The `saveBookToFile()` method opens a file (`library.txt` in this case) in append mode and writes the book's details into a new line in the file. The book's title, author, and publication year are separated by commas.

//The `loadBooksFromFile()` method reads the previously saved book details from the `library.txt` file and displays them on the console.

//In the `Library` class, when a book is added using the `addBook()` method, it also calls the `saveBookToFile()` method to persist the book information to the file.

//After adding books to the library, the program then calls `displayBooks()` to show the books. It also calls `loadBooksFromFile()` to load books from the file and display them on the console.

//Remember to create a `library.txt` file in the same directory before running the program to save and load books.
