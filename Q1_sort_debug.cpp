/*
 * Name       : Muhammad Ahmad Hassan
 * Reg No     : L1S26BSCS0026
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    int* top = &z;
    *top = z;

    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

void swapPtr(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {
    if (*a > *b)
        swapPtr(a, b);

    if (*b > *c)
        swapPtr(b, c);

    if (*a > *b)
        swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {
    return *a + *b + *c;
}
