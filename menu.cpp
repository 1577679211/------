/*
 * menu.cpp - Unified menu using free functions:
 * Admin/Login: admin_flow.h
 * Register Book: register_flow.h
 * Student functions: user.h
 * Book/Borrow/Return/Fine: respective .h/.cpp
 * Student "View My Fines" only shows own fines
 */
#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include "admin_flow.h"
#include "register_flow.h"
#include "user.h"
#include "book.h"
#include "borrow.h"
#include "return.h"
#include "fine.h"

using namespace std;

void showHeader(const string &title) {
    cout << "\n=== " << title << " ===\n";
}

void adminMenu() {
    while (true) {
        showHeader("Administrator Menu");
        cout << "1. Register New Book\n"
             << "2. View All Books\n"
             << "3. Borrow Book\n"
             << "4. View Borrow Records\n"
             << "5. View Return Records\n"
             << "6. View Fine Records\n"
             << "7. Logout\n"
             << "Enter choice: ";
        string choice;
        getline(cin, choice);
        if (choice == "1") {
            registerBookFlow();
        } else if (choice == "2") {
            showAllBooks();
        } else if (choice == "3") {
            borrowBook("books.csv");
        } else if (choice == "4") {
            viewBorrowRecords();
        } else if (choice == "5") {
            viewReturnRecords();
        } else if (choice == "6") {
            viewFineRecords();
        } else if (choice == "7") {
            break;
        } else {
            cout << "Invalid choice.\n";
        }
    }
}

void studentMenu(const string &sid) {
    while (true) {
        showHeader("Student Menu");
        cout << "1. Borrow Book\n"
             << "2. Return Book\n"
             << "3. View My Fines\n"
             << "4. Logout\n"
             << "Enter choice: ";
        string choice;
        getline(cin, choice);
        if (choice == "1") {
            borrowBook("books.csv");
        } else if (choice == "2") {
            returnBook("books.csv", "borrow.csv", "return.csv");
        } else if (choice == "3") {
            // Only show fines for this student
            ifstream fin("fines.csv");
            string line;
            double amount = 0.0;
            while (getline(fin, line)) {
                istringstream iss(line);
                string id, amt;
                getline(iss, id, ',');
                getline(iss, amt, ',');
                if (id == sid) {
                    try { amount = stod(amt);} catch(...) {amount = 0.0;}
                    break;
                }
            }
            fin.close();
            cout << "Your Total Fine: " << amount << "\n";
        } else if (choice == "4") {
            break;
        } else {
            cout << "Invalid choice.\n";
        }
    }
}

int main() {
    while (true) {
        showHeader("Library System");
        cout << "1. Admin Login\n"
             << "2. Admin Register\n"
             << "3. Student Login\n"
             << "4. Student Register\n"
             << "5. Exit\n"
             << "Enter choice: ";
        string choice;
        getline(cin, choice);
        if (choice == "1") {
            cout << "Enter Admin ID: "; string aid; getline(cin, aid);
            cout << "Enter Password: "; string apw; getline(cin, apw);
            if (loginAdmin(aid, apw)) {
                adminMenu();
            } else {
                cout << "Login failed.\n";
            }
        } else if (choice == "2") {
            cout << "New Admin ID: "; string nid; getline(cin, nid);
            cout << "Set Password: "; string npw; getline(cin, npw);
            if (registerAdmin(nid, npw)) cout<<"Admin registered.\n";
            else cout<<"Registration failed.\n";
        } else if (choice == "3") {
            cout<<"Enter Student ID: "; string sid; getline(cin, sid);
            cout<<"Enter Password: "; string spw; getline(cin, spw);
            if (loginStudent(sid, spw)) {
                studentMenu(sid);
            } else {
                cout << "Login failed.\n";
            }
        } else if (choice == "4") {
            cout<<"Register Student - Enter ID: "; string rsid; getline(cin, rsid);
            cout<<"Set Password: "; string rspw; getline(cin, rspw);
            if (registerStudent(rsid, rspw)) cout<<"Student registered.\n";
            else cout<<"Registration failed.\n";
        } else if (choice == "5") {
            break;
        } else {
            cout << "Invalid choice.\n";
        }
    }
    return 0;
}
