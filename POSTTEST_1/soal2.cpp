#include <iostream>
using namespace std;

int main() {
    int matriks[3][3] = {
        {5, 1, 7},
        {6, 3, 2},
        {8, 4, 9}
    };

    int diaUtama = matriks[0][0] + matriks[1][1] + matriks[2][2];
    int diaSekunder = matriks[0][2] + matriks[1][1] + matriks[2][0];
    int total = diaUtama + diaSekunder;

    cout << "Matriks 3x3:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matriks[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nJumlah diagonal utama: " << diaUtama << endl;
    cout << "Jumlah diagonal sekunder: " << diaSekunder << endl;
    cout << "Total (utama + sekunder): " << total << endl;

    return 0;
}
