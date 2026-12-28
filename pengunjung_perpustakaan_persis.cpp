// ALGORITHM PengunjungPerpustakaan
#include <iostream>
#include <string>
using namespace std;

int main() {
    // DECLARE
    const int MAKS = 7;
    int n, i, j, idxMin, tempJumlah;
    string tempHari;
    string hari[MAKS + 1];   // array[1..MAKS] of string
    int jumlah[MAKS + 1];    // array[1..MAKS] of integer

    // Tahap 1: input dan validasi data
    cout << "Masukkan jumlah hari: ";
    cin >> n;
    if (n < 1 || n > MAKS) {
        cout << "Jumlah hari tidak valid" << endl;
        return 0;  // STOP
    }
    for (i = 1; i <= n; i++) {
        cin.ignore();  // membuang Enter sebelum getline
        cout << "Hari ke-" << i << ": ";
        getline(cin, hari[i]);
        while (hari[i] == "") {
            cout << "Nama hari tidak boleh kosong" << endl;
            getline(cin, hari[i]);
        }
        cout << "Jumlah pengunjung: ";
        cin >> jumlah[i];
        while (jumlah[i] < 0) {
            cout << "Jumlah pengunjung tidak boleh negatif" << endl;
            cin >> jumlah[i];
        }
    }

    // Tahap 2: pengurutan (Selection Sort)
    for (i = 1; i <= n - 1; i++) {
        idxMin = i;
        for (j = i + 1; j <= n; j++) {
            if (jumlah[j] < jumlah[idxMin]) {
                idxMin = j;
            }
        }
        if (idxMin != i) {
            tempJumlah = jumlah[i];
            jumlah[i] = jumlah[idxMin];
            jumlah[idxMin] = tempJumlah;
            tempHari = hari[i];
            hari[i] = hari[idxMin];
            hari[idxMin] = tempHari;
        }
    }

    // Tahap 3: penampilan hasil
    cout << "Daftar pengunjung terurut (terkecil ke terbesar):" << endl;
    for (i = 1; i <= n; i++) {
        cout << i << ". " << hari[i] << " " << jumlah[i] << endl;
    }
    cout << "Hari tersepi: " << hari[1] << ", " << jumlah[1] << endl;
    cout << "Hari tersibuk: " << hari[n] << ", " << jumlah[n] << endl;

    return 0;
}
// END ALGORITHM
