#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "utils.h"
using namespace std;

void borrowBook(const string& bookFile) {
    ifstream inFile(bookFile);
    if (!inFile) {
        cout << "Unable to open " << bookFile << endl;
        return;
    }

    string keyword;
    cout << "Enter keyword to search books: ";
    getline(cin, keyword);

    string line;
    bool found = false;
    vector<string> matches;
    while (getline(inFile, line)) {
        if (containsIgnoreCase(line, keyword)) {
            cout << line << endl;
            matches.push_back(line);
            found = true;
        }
    }
    inFile.close();

    if (!found) {
        cout << "No matching books found." << endl;
        return;
    }

    string bookID, studentID, title;
    cout << "Enter Book ID to borrow: ";
    getline(cin, bookID);
    cout << "Enter Your Student ID: ";
    getline(cin, studentID);
    cout << "Enter Book Title: ";
    getline(cin, title);

    ofstream outFile("borrow.csv", ios::app);
    if (!outFile) {
        cout << "Failed to open borrow.csv" << endl;
        return;
    }

    outFile << bookID << "," << studentID << "," << title << "," << __DATE__ << endl;
    outFile.close();

    cout << "Book borrowed successfully." << endl;
}

void viewBorrowRecords() {
    ifstream file("borrow.csv");
    if (!file) {
        cout << "borrow.csv not found." << endl;
        return;
    }
    string line;
    cout << "====== Borrow Records ======" << endl;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}