#include <iostream>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    float ipk;
};

int main() {
    Mahasiswa mhs[5];

    cout << "Input data 5 mahasiswa:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Nama : ";
        cin >> mhs[i].nama;
        cout << "NIM  : ";
        cin >> mhs[i].nim;
        cout << "IPK  : ";
        cin >> mhs[i].ipk;
    }

    int index = 0;
    for (int i = 1; i < 5; i++) {
        if (mhs[i].ipk > mhs[index].ipk) {
            index = i;
        }
    }

    cout << "" << endl;
    cout << "Mahasiswa dengan IPK tertinggi: ";
    cout << "" << endl;
    cout << "Nama : " << mhs[index].nama << endl;
    cout << "NIM  : " << mhs[index].nim << endl;
    cout << "IPK  : " << mhs[index].ipk << endl;

    return 0;
}
