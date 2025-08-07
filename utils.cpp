#include "utils.h"
#include <algorithm>
#include <cctype>
#include <fstream>
#include <iostream>

using namespace std;

bool equalsIgnoreCase(const string& a, const string& b) {
    if (a.size() != b.size()) return false;
    for (size_t i = 0; i < a.size(); ++i) {
        if (tolower(a[i]) != tolower(b[i])) return false;
    }
    return true;
}

bool containsIgnoreCase(const string& str, const string& keyword) {
    string strLower = str, keyLower = keyword;
    transform(strLower.begin(), strLower.end(), strLower.begin(), ::tolower);
    transform(keyLower.begin(), keyLower.end(), keyLower.begin(), ::tolower);
    return strLower.find(keyLower) != string::npos;
}

void searchBook() {
    string keyword;
    cout << "Enter keyword to search for a book: ";
    getline(cin, keyword);

    ifstream file("books.csv");
    if (!file) {
        cout << "books.csv not found." << endl;
        return;
    }

    string line;
    bool found = false;
    while (getline(file, line)) {
        if (containsIgnoreCase(line, keyword)) {
            cout << line << endl;
            found = true;
        }
    }
    file.close();

    if (!found) {
        cout << "No books matched your search." << endl;
    }
}