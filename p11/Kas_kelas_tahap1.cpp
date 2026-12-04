
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

const int MAKS_ANGGOTA = 10;
const int KAS_MINGGUAN = 5000;

// Tingkat 1: fungsi utama
void tampilkanAnggota(const string nama[], const int bayar[], int jumlah);
void catatPembayaran(const string nama[], int bayar[], int jumlah);
void cetakRekap(const string nama[], const int bayar[], int jumlah);

// Tingkat 2: fungsi pembantu
int bacaBulat(string label, int bawah, int atas);
int hitungTotal(const int bayar[], int jumlah);
int hitungBelumBayar(const int bayar[], int jumlah);

int main() {
    string nama[MAKS_ANGGOTA] = {
        "Andi", "Budi", "Citra", "Dina", "Eko",
        "Fajar", "Gita", "Hendra", "Indah", "Joko"
    };

    int bayar[MAKS_ANGGOTA] = {};
    int jumlah_anggota = 10;

    int pilihan;

    do {
        cout << "\n================================\n";
        cout << "       PROGRAM KAS KELAS\n";
        cout << "================================\n";
        cout << "Kas mingguan: Rp" << KAS_MINGGUAN << endl;
        cout << "1. Lihat Anggota Kelas\n";
        cout << "2. Catat Pembayaran Kas\n";
        cout << "3. Rekap Kas Kelas\n";
        cout << "0. Keluar\n";

        pilihan = bacaBulat("Pilih menu", 0, 3);

        switch (pilihan) {
            case 1:
                tampilkanAnggota(nama, bayar, jumlah_anggota);
                break;

            case 2:
                catatPembayaran(nama, bayar, jumlah_anggota);
                break;

            case 3:
                cetakRekap(nama, bayar, jumlah_anggota);
                break;

            case 0:
                cout << "Program kas kelas selesai.\n";
                break;
        }

    } while (pilihan != 0);

    return 0;
}

// Menampilkan daftar anggota
void tampilkanAnggota(const string nama[], const int bayar[], int jumlah) {
    cout << "\n========== DAFTAR ANGGOTA ==========\n";

    cout << left << setw(5) << "No"
         << setw(20) << "Nama"
         << "Status\n";

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(5) << i + 1
             << setw(20) << nama[i];

        if (bayar[i] >= KAS_MINGGUAN) {
            cout << "Sudah Bayar\n";
        } else {
            cout << "Belum Bayar\n";
        }
    }
}

// Mencatat pembayaran kas
void catatPembayaran(const string nama[], int bayar[], int jumlah) {
    tampilkanAnggota(nama, bayar, jumlah);

    int nomor = bacaBulat("Pilih nomor anggota", 1, jumlah);
    int index = nomor - 1;

    if (bayar[index] >= KAS_MINGGUAN) {
        cout << nama[index] << " sudah membayar kas minggu ini.\n";
        return;
    }

    int kekurangan = KAS_MINGGUAN - bayar[index];

    cout << "Nama anggota : " << nama[index] << endl;
    cout << "Kekurangan   : Rp" << kekurangan << endl;

    int nominal = bacaBulat("Masukkan pembayaran", 1, kekurangan);

    bayar[index] += nominal;

    cout << "Pembayaran berhasil dicatat.\n";
    cout << "Total pembayaran: Rp" << bayar[index] << endl;
}

// Menampilkan rekap kas
void cetakRekap(const string nama[], const int bayar[], int jumlah) {
    int total = hitungTotal(bayar, jumlah);
    int belum = hitungBelumBayar(bayar, jumlah);

    cout << "\n========== REKAP KAS KELAS ==========\n";

    cout << left << setw(20) << "Nama Anggota"
         << setw(15) << "Pembayaran"
         << "Status\n";

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(20) << nama[i]
             << "Rp" << setw(13) << bayar[i];

        if (bayar[i] >= KAS_MINGGUAN) {
            cout << "Lunas\n";
        } else {
            cout << "Belum Lunas\n";
        }
    }

    cout << "-------------------------------------\n";
    cout << "Total uang kas    : Rp" << total << endl;
    cout << "Anggota belum lunas: " << belum << endl;
    cout << "Anggota sudah lunas: " << jumlah - belum << endl;
}

// Membaca input dengan validasi
int bacaBulat(string label, int bawah, int atas) {
    int angka;

    while (true) {
        cout << label << " (" << bawah << "-" << atas << "): ";

        if (cin >> angka && angka >= bawah && angka <= atas) {
            return angka;
        }

        cout << "Input tidak valid. Silakan coba lagi.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Menghitung total uang kas
int hitungTotal(const int bayar[], int jumlah) {
    int total = 0;

    for (int i = 0; i < jumlah; i++) {
        total += bayar[i];
    }

    return total;
}

// Menghitung anggota yang belum lunas
int hitungBelumBayar(const int bayar[], int jumlah) {
    int belum = 0;

    for (int i = 0; i < jumlah; i++) {
        if (bayar[i] < KAS_MINGGUAN) {
            belum++;
        }
    }

    return belum;
}
