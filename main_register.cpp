
#include <iostream>
#include <fstream>
#include "book.h"

using namespace std;

int main() {
    string id, title, author, publisher, subject;
    int year, total, available;

    cout << "=== Book Registration ===" << endl;
    cout << "Enter Book ID: ";
    getline(cin, id);
    cout << "Enter Title: ";
    getline(cin, title);
    cout << "Enter Author: ";
    getline(cin, author);
    cout << "Enter Year: ";
    cin >> year;
    cin.ignore();
    cout << "Enter Publisher: ";
    getline(cin, publisher);
    cout << "Enter Total Copies: ";
    cin >> total;
    cout << "Enter Available Copies: ";
    cin >> available;
    cin.ignore();
    cout << "Enter Subject: ";
    getline(cin, subject);

    Book newBook(id, title, author, year, publisher, total, available, subject);

    ofstream out("books.csv", ios::app);
    if (out.is_open()) {
        out << newBook.toCSV() << endl;
        out.close();
        cout << "\nBook saved successfully!" << endl;
    } else {
        cout << "Error writing to books.csv" << endl;
    }

    newBook.display();

    system("pause");
    return 0;
}
