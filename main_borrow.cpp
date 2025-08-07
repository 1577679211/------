#include <iostream>
#include "borrow.h"

using namespace std;

int main() {
    cout << "=== Book Borrowing ===" << endl;
    borrowBook("books.csv");

    system("pause");
    return 0;
}
