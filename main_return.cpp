#include <iostream>
#include "return.h"

using namespace std;

int main() {
    cout << "=== Book Return ===" << endl;
    returnBook("books.csv", "borrow.csv", "return.csv");

    system("pause");
    return 0;
}
