#include <iostream>
using namespace std;

void inputMatriks(int m[10][10], int baris, int kolom, char nama) {
    for (int i = 0; i < baris; i++)
        for (int j = 0; j < kolom; j++) {
            cout << "Masukkan nilai " << nama << "[" << i << "][" << j << "]: ";
            cin >> m[i][j];
        }
}

void tampil(int m[10][10], int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++)
            cout << m[i][j] << "\t";
        cout << endl;
    }
}

int main() {
    int A[10][10], B[10][10], C[10][10];
    int bA, kA, bB, kB, pilih;

    cout << "Ukuran matriks A (baris kolom): ";
    cin >> bA >> kA;
    cout << "Ukuran matriks B (baris kolom): ";
    cin >> bB >> kB;

    inputMatriks(A, bA, kA, 'A');
    inputMatriks(B, bB, kB, 'B');

    cout << "\n1. Penjumlahan\n2. Pengurangan\n3. Perkalian\nPilih: ";
    cin >> pilih;

    if (pilih == 1 || pilih == 2) {
        if (bA != bB || kA != kB) {
            cout << "Ukuran harus sama untuk penjumlahan/pengurangan!" << endl;
            return 0;
        }
        for (int i = 0; i < bA; i++)
            for (int j = 0; j < kA; j++)
                C[i][j] = (pilih == 1) ? A[i][j] + B[i][j] : A[i][j] - B[i][j];
        cout << "\nHasil:" << endl;
        tampil(C, bA, kA);
    } else if (pilih == 3) {
        if (kA != bB) {
            cout << "Kolom A harus sama dengan baris B untuk perkalian!" << endl;
            return 0;
        }
        for (int i = 0; i < bA; i++)
            for (int j = 0; j < kB; j++) {
                C[i][j] = 0;
                for (int k = 0; k < kA; k++)
                    C[i][j] += A[i][k] * B[k][j];
            }
        cout << "\nHasil:" << endl;
        tampil(C, bA, kB);
    } else {
        cout << "Pilihan tidak valid." << endl;
    }
    return 0;
}
