#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void returnBook(const string& bookFile, const string& borrowFile, const string& returnFile) {
    string bookID, studentName, title;
    cout << "Enter Book ID to return: ";
    getline(cin, bookID);
    cout << "Enter Student Name: ";
    getline(cin, studentName);
    cout << "Enter Book Title: ";
    getline(cin, title);

    ofstream outFile(returnFile, ios::app);
    if (!outFile) {
        cout << "Failed to open " << returnFile << endl;
        return;
    }

    outFile << bookID << "," << studentName << "," << title << "," << __DATE__ << endl;
    outFile.close();

    cout << "Book return recorded.\n";
}

void viewReturnRecords() {
    ifstream file("return.csv");
    if (!file) {
        cout << "return.csv not found.\n";
        return;
    }
    string line;
    cout << "====== Return Records ======\n";
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}