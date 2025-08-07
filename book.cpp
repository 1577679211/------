#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void showAllBooks() {
    ifstream file("books.csv");
    if (!file.is_open()) {
        cout << "Unable to open books.csv\n";
        return;
    }

    string line;
    cout << "====== Book List ======\n";
    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
}
