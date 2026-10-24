#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>
using namespace std;
 
class Book {
    int id;
    string title;
    bool available;
public:
    Book(int i, string t) : id(i), title(t), available(true) {}
    int getId() const { return id; }
    bool isAvailable() const { return available; }
    void issue() {
        if (!available) throw runtime_error("Book is already issued.");
        available = false;
    }
    void returnBook() {
        if (available) throw runtime_error("Book was not issued.");
        available = true;
    }
    void display() const {
        cout << id << " - " << title << " - "
             << (available ? "Available" : "Issued") << endl;
    }
};
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    vector<Book> books;
    books.emplace_back(1, "C++ Basics");
    books.emplace_back(2, "Data Structures");
 
    cout << "Library books:" << endl;
    for (const auto& book : books) book.display();
 
    try {
        books[0].issue();
        cout << "Issued book ID 1 successfully." << endl;
        books[0].returnBook();
        cout << "Returned book ID 1 successfully." << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
 
    cout << "Final status:" << endl;
    for (const auto& book : books) book.display();
    return 0;
}
