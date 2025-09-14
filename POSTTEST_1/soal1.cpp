#include <iostream>
using namespace std;

void balik(int *angka, int panjangArray) {
    int kiri = 0;
    int kanan = panjangArray - 1;

    while (kiri < kanan) {
        int temp = angka[kiri];
        angka[kiri] = angka[kanan];
        angka[kanan] = temp;

        kiri++;
        kanan--;
    }
}


int main() {
    int angka[7] = {3, 6, 9, 12, 15, 18, 21};
    int panjangArray = sizeof(angka) / sizeof(angka[0]);

    cout << "Sebelum dibalik: ";
    for (int i = 0; i < panjangArray; i++) {
        cout << angka[i] << " ";
    }
    cout << endl;

    balik(angka, panjangArray);

    cout << "Setelah dibalik: ";
    for (int i = 0; i < panjangArray; i++) {
        cout << angka[i] << " ";
    }
    cout << endl;

    return 0;
}
