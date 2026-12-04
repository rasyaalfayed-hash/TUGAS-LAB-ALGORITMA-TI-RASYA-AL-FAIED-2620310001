#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char kode[3] = {'D', 'P', 'S'};
    string jenis[3] = {"Dada", "Paha", "Sayap"};
    int harga[3] = {15000, 10000, 10000};

    cout << "GEROBAK FRIED CHICKEN" << endl;
    cout << "---------------------------" << endl;
    cout << left << setw(8) << "Kode" << setw(10) << "Jenis" << "Harga" << endl;
    cout << "---------------------------" << endl;
    for (int i = 0; i < 3; i++)
        cout << setw(8) << kode[i] << setw(10) << jenis[i] << "Rp. " << harga[i] << endl;
    cout << "---------------------------" << endl;

    int n;
    cout << "Banyak Jenis : ";
    cin >> n;

    char pilih[50];
    int banyak[50], hargaSatuan[50], jumlah[50];
    string namaJenis[50];
    int jumlahBayar = 0;

    for (int i = 0; i < n; i++) {
        cout << "Jenis Ke - " << i + 1 << endl;
        int idx = -1;
        while (idx == -1) {
            cout << "Jenis Potong [D/P/S] : ";
            cin >> pilih[i];
            pilih[i] = toupper(pilih[i]);
            for (int k = 0; k < 3; k++)
                if (pilih[i] == kode[k]) idx = k;
            if (idx == -1) cout << "Kode salah, ulangi!" << endl;
        }
        cout << "Banyak Potong        : ";
        cin >> banyak[i];

        namaJenis[i] = jenis[idx];
        hargaSatuan[i] = harga[idx];
        jumlah[i] = hargaSatuan[i] * banyak[i];
        jumlahBayar += jumlah[i];
    }

    double pajak = 0.10 * jumlahBayar;
    double total = jumlahBayar + pajak;

    cout << "\n               GEROBAK FRIED CHICKEN" << endl;
    cout << "------------------------------------------------------" << endl;
    cout << left << setw(5) << "No." << setw(14) << "Jenis Potong"
         << setw(14) << "Harga Satuan" << setw(12) << "Banyak Beli"
         << "Jumlah Harga" << endl;
    cout << "------------------------------------------------------" << endl;
    for (int i = 0; i < n; i++) {
        cout << setw(5) << i + 1 << setw(14) << namaJenis[i]
             << "Rp. " << setw(10) << hargaSatuan[i]
             << setw(12) << banyak[i]
             << "Rp. " << jumlah[i] << endl;
    }
    cout << "------------------------------------------------------" << endl;
    cout << setw(35) << " " << setw(14) << "Jumlah Bayar" << "Rp. " << jumlahBayar << endl;
    cout << setw(35) << " " << setw(14) << "Pajak 10%"   << "Rp. " << pajak << endl;
    cout << setw(35) << " " << setw(14) << "Total Bayar" << "Rp. " << total << endl;

    return 0;
}
