#include <iostream>
#include <string>
#include "utils.h"
#include "menu.h"
#include "user.h"

using namespace std;

int main() {
    string role;
    cout << "Login as (librarian / student): ";
    getline(cin, role);

    if (equalsIgnoreCase(role, "librarian")) {
        librarianMenu();
    } else if (equalsIgnoreCase(role, "student")) {
        string choice;
        cout << "1. Login\n2. Register\nEnter your choice: ";
        getline(cin, choice);
        if (choice == "1") {
            if (loginStudent()) {
                studentMenu();
            }
        } else if (choice == "2") {
            registerStudent();
        } else {
            cout << "Invalid choice." << endl;
        }
    } else {
        cout << "Invalid role input." << endl;
    }

    return 0;
}