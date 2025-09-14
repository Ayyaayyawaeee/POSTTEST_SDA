#include <iostream>
using namespace std;

// Fungsi menukar dua integer menggunakan double pointer
void tukar(int **a, int **b) {
    int temp = **a;
    **a = **b;
    **b = temp;
}

int main() {
    int x, y;

    cout << "Masukkan nilai x: ";
    cin >> x;
    cout << "Masukkan nilai y: ";
    cin >> y;

    cout << "Sebelum pertukaran: x = " << x << ", y = " << y << endl;

    int *ptrx = &x;
    int *ptry = &y;

    tukar(&ptrx, &ptry);

    cout << "Sesudah pertukaran: x = " << x << ", y = " << y << endl;

    return 0;
}
