#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void viewFineRecords() {
    ifstream file("fines.csv");
    if (!file) {
        cout << "fines.csv not found.\n";
        return;
    }
    string line;
    cout << "====== Fine Records ======\n";
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}