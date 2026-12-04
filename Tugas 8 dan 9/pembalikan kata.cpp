#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

int main() {
    string kalimat = "KAMPUS UNGU INSTITUT BISNIS DAN INFORMATIKA KESATUAN";

    transform(kalimat.begin(), kalimat.end(),
              kalimat.begin(), ::tolower);

    cout << "Huruf kecil: " << kalimat << endl;

    reverse(kalimat.begin(), kalimat.end());

    cout << "Kalimat terbalik: " << kalimat << endl;

    return 0;
}
