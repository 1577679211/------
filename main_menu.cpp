#include <iostream>
#include "menu.h"

using namespace std;

int main() {
    string role;
    cout << "Login as (student/librarian): ";
    getline(cin, role);

    int choice;
    do {
        displayMenu(role);
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                viewFile("borrow.csv", "Borrow Records");
                break;
            case 2:
                viewFile("return.csv", "Return Records");
                break;
            case 3:
                viewFile("fines.csv", "Fine Records");
                break;
            case 4:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 4);

    return 0;
}
