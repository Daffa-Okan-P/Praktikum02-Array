#include <iostream>
using namespace std;

int main() {
    int matriks1[3][3], matriks2[3][3], hasil[3][3];

    cout << "=== PROGRAM PENJUMLAHAN MATRIKS 3x3 ===" << endl;
    cout << endl;

    // Input Matriks Pertama
    cout << "Masukkan elemen Matriks Pertama (3x3):" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Elemen [" << i << "][" << j << "]: ";
            cin >> matriks1[i][j];
        }
    }

    cout << endl;

    // Input Matriks Kedua
    cout << "Masukkan elemen Matriks Kedua (3x3):" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Elemen [" << i << "][" << j << "]: ";
            cin >> matriks2[i][j];
        }
    }

    // Proses Penjumlahan
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            hasil[i][j] = matriks1[i][j] + matriks2[i][j];
        }
    }

    // Menampilkan Hasil
    cout << endl;
    cout << "=== HASIL PENJUMLAHAN ===" << endl;
    cout << endl;

    // Tampilkan Matriks Pertama
    cout << "Matriks 1:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matriks1[i][j] << "\t";
        }
        cout << endl;
    }

   

    // Tampilkan Matriks Kedua
    cout << "Matriks 2:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matriks2[i][j] << "\t";
        }
        cout << endl;
    }

    cout << endl;
    cout << "matriks1 + matriks2 " << endl;
    cout << endl;

    // Tampilkan Hasil Penjumlahan
    cout << "Hasil:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << hasil[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}