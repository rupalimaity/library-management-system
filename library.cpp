#include <iostream>
#include <fstream>
using namespace std;

class Book {
public:
    int id;
    string name;
    string author;

    void input() {
        cout << "Enter Book ID: ";
        cin >> id;
        cout << "Enter Book Name: ";
        cin >> name;
        cout << "Enter Author Name: ";
        cin >> author;
    }

    void display() {
        cout << id << " " << name << " " << author << endl;
    }
};

void addBook() {
    Book b;
    ofstream file("books.txt", ios::app);

    b.input();
    file << b.id << " " << b.name << " " << b.author << endl;

    file.close();
    cout << "Book Added Successfully!\n";
}

void displayBooks() {
    ifstream file("books.txt");
    Book b;

    while (file >> b.id >> b.name >> b.author) {
        b.display();
    }

    file.close();
}

void searchBook() {
    ifstream file("books.txt");
    int id, found = 0;
    Book b;

    cout << "Enter Book ID to search: ";
    cin >> id;

    while (file >> b.id >> b.name >> b.author) {
        if (b.id == id) {
            cout << "Book Found:\n";
            b.display();
            found = 1;
            break;
        }
    }

    if (!found)
        cout << "Book Not Found\n";

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n--- Library Menu ---\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice\n";
        }

    } while (choice != 4);

    return 0;
}