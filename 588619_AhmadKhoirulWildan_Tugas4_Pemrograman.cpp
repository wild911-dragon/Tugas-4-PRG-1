#include <iostream>
#include <algorithm>
using namespace std;

// Mencari indeks paling kiri dari target. Return -1 jika tidak ada.
int cari_posisi_pertama(int data[], int n, int target) {
    int kiri = 0;
    int kanan = n - 1;
    int hasil = -1;

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;

        if (data[tengah] == target) {
            hasil = tengah;        // simpan posisi ini
            kanan = tengah - 1;    // lanjut cari ke kiri
        } else if (data[tengah] < target) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }

    return hasil;
}

// Mencari indeks paling kanan dari target. Return -1 jika tidak ada.
int cari_posisi_terakhir(int data[], int n, int target) {
    int kiri = 0;
    int kanan = n - 1;
    int hasil = -1;

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;

        if (data[tengah] == target) {
            hasil = tengah;        // simpan posisi ini
            kiri = tengah + 1;     // lanjut cari ke kanan
        } else if (data[tengah] < target) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }

    return hasil;
}

// Menghitung berapa kali target muncul pada array terurut.
int hitung_jumlah(int data[], int n, int target) {
    int pertama = cari_posisi_pertama(data, n, target);

    if (pertama == -1) {           // target tidak ada di array
        return 0;
    }

    int terakhir = cari_posisi_terakhir(data, n, target);
    return terakhir - pertama + 1;
}

// ===== Program Utama =====
int main() {
    int data[] = {8, 2, 5, 1, 8, 2, 9, 5, 8, 3, 7, 2, 8};
    int n = sizeof(data) / sizeof(data[0]);

    sort(data, data + n);          // binary search wajib pada data terurut

    cout << "Data (sudah terurut): [";
    for (int i = 0; i < n; i++) {
        cout << data[i];
        if (i < n - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;

    int target;
    cout << "Masukkan angka yang ingin dihitung: ";
    cin >> target;

    int jumlah = hitung_jumlah(data, n, target);

    if (jumlah == 0) {
        cout << "Angka " << target << " tidak ditemukan di dalam list." << endl;
    } else {
        cout << "Angka " << target << " muncul sebanyak " << jumlah << " kali." << endl;
    }

    return 0;
}
