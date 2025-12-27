#include <iostream>
using namespace std;

int main() {
    // ===== CONTOH 1: MENGHITUNG TOTAL DAN RATA-RATA NILAI =====
    cout << "CONTOH 1: MENGHITUNG TOTAL DAN RATA-RATA NILAI" << endl;
    cout << "===============================================" << endl << endl;

    // Deklarasi array nilai siswa
    int nilai[] = { 85, 90, 78, 92, 88, 76, 95 };

    // Menghitung panjang array menggunakan sizeof()
    int jumlahSiswa = sizeof(nilai) / sizeof(nilai[0]);

    // Tampilkan informasi sizeof()
    cout << "sizeof(nilai) = " << sizeof(nilai) << " bytes" << endl;
    cout << "sizeof(nilai[0]) = " << sizeof(nilai[0]) << " bytes" << endl;
    cout << "Jumlah siswa = " << sizeof(nilai) << " / " << sizeof(nilai[0])
        << " = " << jumlahSiswa << " siswa" << endl << endl;

    // Tampilkan daftar nilai
    cout << "Daftar Nilai:" << endl;
    int totalNilai = 0;
    for (int i = 0; i < jumlahSiswa; i++) {
        cout << "Siswa ke-" << (i + 1) << " : " << nilai[i] << endl;
        totalNilai += nilai[i];
    }

    // Hitung dan tampilkan hasil
    float rataRata = (float)totalNilai / jumlahSiswa;
    cout << "\nTotal Nilai: " << totalNilai << endl;
    cout << "Rata-rata: " << rataRata << endl;


    // ===== CONTOH 2: OPERASI PERKALIAN DUA ARRAY =====
    cout << "\n\n";
    cout << "CONTOH 2: OPERASI PERKALIAN DUA ARRAY" << endl;
    cout << "======================================" << endl << endl;

    // Deklarasi dua array
    int harga[] = { 15000, 25000, 30000, 20000 };
    int jumlah[] = { 3, 2, 1, 4 };

    // Menghitung panjang array menggunakan sizeof()
    int jumlahItem = sizeof(harga) / sizeof(harga[0]);

    // Tampilkan informasi sizeof()
    cout << "sizeof(harga) = " << sizeof(harga) << " bytes" << endl;
    cout << "sizeof(harga[0]) = " << sizeof(harga[0]) << " bytes" << endl;
    cout << "Jumlah item = " << jumlahItem << " item" << endl << endl;

    // Hitung dan tampilkan hasil perkalian
    cout << "Perhitungan Total Harga:" << endl;
    cout << "No. | Harga   | Jumlah | Subtotal" << endl;
    cout << "----+---------+--------+---------" << endl;

    int totalBelanja = 0;
    for (int i = 0; i < jumlahItem; i++) {
        int subtotal = harga[i] * jumlah[i];  // Perkalian array
        totalBelanja += subtotal;             // Penjumlahan hasil

        cout << " " << (i + 1) << "  | " << harga[i]
            << " | " << jumlah[i]
            << "      | " << subtotal << endl;
    }

    cout << "----+---------+--------+---------" << endl;
    cout << "TOTAL BELANJA: Rp " << totalBelanja << endl;

    return 0;
}