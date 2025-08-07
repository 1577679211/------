#include <iostream>
#include "fine.h"

using namespace std;

int main() {
    cout << "=== Fine Calculation ===" << endl;
    calculateFines("borrow.csv", "return.csv", "fines.csv");

    system("pause");
    return 0;
}
