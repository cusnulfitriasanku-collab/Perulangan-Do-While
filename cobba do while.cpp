#include <iostream>
using namespace std;

int main() {
    int n;
    int i = 0;
    int jumGenap = 0;
    int jumGanjil = 0;

    cout << "Masukkan jumlah data (maksimal 10): ";
    cin >> n;

    // Validasi input agar tidak lebih dari 10
    if (n > 10) {
        cout << "Input melebihi batas! Gunakan angka 0 sampai 10 saja." << endl;
        return 0;
    }

    // Perulangan menggunakan while
    while (i < n) {
        if (i % 2 == 0) {
            jumGenap += i; // Menjumlahkan bilangan genap
        }
        else {
            jumGanjil += i; // Menjumlahkan bilangan ganjil
        }
        i++;
    }

    // Output hasil
    cout << "Jumlah total bilangan genap = " << jumGenap << endl;
    cout << "Jumlah total bilangan ganjil = " << jumGanjil << endl;

    return 0;
}