#include <iostream>
#include <string>
using namespace std;

struct Book {
    string title;
    string author;
    string publisher;
    string genre;
    int year;
    double price;
};

const int N = 10;

void Show(const Book books[], int count) {
    cout << "\n+----+--------------------------+------------------------+--------------------+\n";
    for (int i = 0; i < count; i++) {
        cout << "| " << i + 1 << "  | " << books[i].title
            << " | " << books[i].author
            << " | " << books[i].publisher
            << " | " << books[i].genre
            << " | " << books[i].year
            << " | " << books[i].price << " USD |\n";
    }
    cout << "+----+--------------------------+------------------------+--------------------+\n";
}

void ChangeData(Book books[], int count) {
    int index;
    cout << "\nEnter the book number (1.." << count << "): ";
    cin >> index;

    if (index < 1 || index > count) {
        cout << "Invalid number!\n";
        return;
    }

    Book& b = books[index - 1];
    cin.ignore();

    cout << "New title: ";          getline(cin, b.title);
    cout << "New author: ";         getline(cin, b.author);
    cout << "New publisher: ";      getline(cin, b.publisher);
    cout << "New genre: ";          getline(cin, b.genre);
    cout << "New year: ";           cin >> b.year;
    cout << "New price: ";          cin >> b.price;

    cout << "The book has been changed!\n";
}

void SearchByAuthor(const Book books[], int count) {
    string author;
    cin.ignore();
    cout << "\nEnter the author: ";
    getline(cin, author);

    bool found = false;
    for (int i = 0; i < count; i++) {
        if (books[i].author == author) {
            cout << "Found: " << books[i].title << " ("
                << books[i].publisher << ", "
                << books[i].year << "), "
                << books[i].price << " USD\n";
            found = true;
        }
    }
    if (!found) cout << "No books by this author.\n";
}

void SearchByTitle(const Book books[], int count) {
    string title;
    cin.ignore();
    cout << "\nEnter the title: ";
    getline(cin, title);

    bool found = false;
    for (int i = 0; i < count; i++) {
        if (books[i].title == title) {
            cout << "Found: " << books[i].title << " - "
                << books[i].author << ", "
                << books[i].price << " USD\n";
            found = true;
        }
    }
    if (!found) cout << "No book with this title.\n";
}

void SearchByPublisher(const Book books[], int count) {
    string publisher;
    cin.ignore();
    cout << "\nEnter the publisher: ";
    getline(cin, publisher);

    bool found = false;
    for (int i = 0; i < count; i++) {
        if (books[i].publisher == publisher) {
            cout << "Found: " << books[i].title << " - "
                << books[i].author << ", "
                << books[i].year << "\n";
            found = true;
        }
    }
    if (!found) cout << "No books from this publisher.\n";
}

void SearchByGenre(const Book books[], int count) {
    string genre;
    cin.ignore();
    cout << "\nEnter the genre: ";
    getline(cin, genre);

    bool found = false;
    for (int i = 0; i < count; i++) {
        if (books[i].genre == genre) {
            cout << "Found: " << books[i].title << " - "
                << books[i].author << ", "
                << books[i].price << " USD\n";
            found = true;
        }
    }
    if (!found) cout << "No books in this genre.\n";
}

int main() {
    Book books[N] = {
        { "The Great Gatsby",          "F. Scott Fitzgerald",  "Scribner",             "Novel",     1925, 12.99 },
        { "To Kill a Mockingbird",     "Harper Lee",           "J. B. Lippincott",     "Novel",     1960, 14.50 },
        { "1984",                      "George Orwell",        "Secker and Warburg",   "Dystopia",  1949, 10.00 },
        { "Animal Farm",               "George Orwell",        "Secker and Warburg",   "Satire",    1945, 9.75 },
        { "The Old Man and the Sea",   "Ernest Hemingway",     "Scribner",             "Novella",   1952, 11.20 },
        { "Pride and Prejudice",       "Jane Austen",          "T. Egerton",           "Novel",     1813, 8.99 },
        { "The Hobbit",                "J. R. R. Tolkien",     "Allen and Unwin",      "Fantasy",   1937, 15.60 },
        { "Dracula",                   "Bram Stoker",          "Constable",            "Horror",    1897, 7.50 },
        { "The Little Prince",         "Antoine de Saint-Exupery", "Reynal and Hitchcock", "Fairy Tale", 1943, 12.00 },
        { "Fahrenheit 451",            "Ray Bradbury",         "Ballantine",           "Dystopia",  1953, 10.80 }
    };

    int choice;
    do {
        cout << "\n========= LIBRARY =========\n";
        cout << "1. Show all books\n";
        cout << "2. Edit a book (ChangeData)\n";
        cout << "3. Search by author\n";
        cout << "4. Search by title\n";
        cout << "5. Search by publisher\n";
        cout << "6. Search by genre\n";
        cout << "0. Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: Show(books, N); break;
        case 2: ChangeData(books, N); break;
        case 3: SearchByAuthor(books, N); break;
        case 4: SearchByTitle(books, N); break;
        case 5: SearchByPublisher(books, N); break;
        case 6: SearchByGenre(books, N); break;
        case 0: cout << "Goodbye!\n"; break;
        default: cout << "Invalid menu item!\n";
        }
    } while (choice != 0);

    return 0;
}
