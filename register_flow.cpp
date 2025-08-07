#include <iostream>
#include <fstream>
#include <string>
#include "register_flow.h"
using namespace std;

void registerBookFlow() {
    string id, title, author, publisher, subject;
    int year, total, available;

    cout << "=== Book Registration ===" << endl;
    cout << "Enter Book ID: ";
    getline(cin, id);
    cout << "Enter Title: ";
    getline(cin, title);
    cout << "Enter Author: ";
    getline(cin, author);
    cout << "Enter Publisher: ";
    getline(cin, publisher);
    cout << "Enter Year: ";
    if (!(cin >> year)) return;
    cin.ignore();
    cout << "Enter Subject: ";
    getline(cin, subject);
    cout << "Enter Total Copies: ";
    if (!(cin >> total)) return;
    cin.ignore();
    cout << "Enter Available Copies: ";
    if (!(cin >> available)) return;
    cin.ignore();

    ofstream out("books.csv", ios::app);
    if (out.is_open()) {
        out << id << "," << title << "," << author << "," << publisher << ","
            << year << "," << subject << "," << total << "," << available << endl;
        out.close();
        cout << "\nBook saved successfully!" << endl;
    } else {
        cout << "Error writing to books.csv" << endl;
    }
}
