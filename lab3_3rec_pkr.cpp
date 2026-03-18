#include <iostream>
#include "Functions.h"

using namespace std;

int main() {
    DoublyList L;
    DoublyList L1;
    DoublyList L2;

    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements of list L: ";
    inputListRecursive(L, n);

    cout << "List L: ";
    printListRecursive(L.getHead());
    cout << endl;

    splitListRecursive(L.getHead(), L1, L2);

    cout << "List L1 (positive elements): ";
    printListRecursive(L1.getHead());
    cout << endl;

    cout << "List L2 (negative elements): ";
    printListRecursive(L2.getHead());
    cout << endl;

    return 0;
}