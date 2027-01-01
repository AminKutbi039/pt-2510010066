// Perpustakaan Mini: daftar buku, pinjam, kembalikan, cari judul.
// Rancangannya ada di rancangan.md.
#include <iostream>
#include <string>

using namespace std;

const int MAKS_BUKU = 10;

// Tingkat 1
int bacaBulat(string label, int bawah, int atas);
void tampilkanBuku(const string judul[], const string pengarang[], const bool tersedia[], int jumlah);
void pinjamBuku(const string judul[], bool tersedia[], int jumlah);
void kembalikanBuku(const string judul[], bool tersedia[], int jumlah);
void cariBuku(const string judul[], const string pengarang[], const bool tersedia[], int jumlah);
// Tingkat 2
void cetakBaris(int nomor, string judul, string pengarang, bool tersedia);
string bacaKataKunci();
string hurufKecil(string teks);

int main() {
    string judul[MAKS_BUKU] = {"Laskar Pelangi", "Bumi Manusia", "Negeri 5 Menara",
                               "Ronggeng Dukuh Paruk", "Perahu Kertas"};
    string pengarang[MAKS_BUKU] = {"Andrea Hirata", "Pramoedya A. Toer", "Ahmad Fuadi",
                                   "Ahmad Tohari", "Dee Lestari"};
    bool tersedia[MAKS_BUKU] = {true, true, true, true, true};
    int jumlah_buku = 5;

    int pilihan = 0;
    do {
        cout << "\n=== Perpustakaan Mini ===\n";
        cout << "1. Daftar buku\n";
        cout << "2. Pinjam buku\n";
        cout << "3. Kembalikan buku\n";
        cout << "4. Cari judul\n";
        cout << "0. Selesai\n";
        pilihan = bacaBulat("Pilihan", 0, 4);

        switch (pilihan) {
            case 1:
                tampilkanBuku(judul, pengarang, tersedia, jumlah_buku);
                break;
            case 2:
                pinjamBuku(judul, tersedia, jumlah_buku);
                break;
            case 3:
                kembalikanBuku(judul, tersedia, jumlah_buku);
                break;
            case 4:
                cariBuku(judul, pengarang, tersedia, jumlah_buku);
                break;
            default:
                cout << "Perpustakaan ditutup. Terima kasih.\n";
        }
    } while (pilihan != 0);
    return 0;
}

// Stub bacaBulat: membaca tanpa validasi dulu.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    cin >> n;
    return n;
}

void tampilkanBuku(const string judul[], const string pengarang[], const bool tersedia[], int jumlah) {
    cout << "[belum dirinci] tampilkanBuku\n";
}

void pinjamBuku(const string judul[], bool tersedia[], int jumlah) {
    cout << "[belum dirinci] pinjamBuku\n";
}

void kembalikanBuku(const string judul[], bool tersedia[], int jumlah) {
    cout << "[belum dirinci] kembalikanBuku\n";
}

void cariBuku(const string judul[], const string pengarang[], const bool tersedia[], int jumlah) {
    cout << "[belum dirinci] cariBuku\n";
}

void cetakBaris(int nomor, string judul, string pengarang, bool tersedia) {
    cout << "[belum dirinci] cetakBaris\n";
}

string bacaKataKunci() {
    cout << "[belum dirinci] bacaKataKunci\n";
    return "";
}

string hurufKecil(string teks) {
    cout << "[belum dirinci] hurufKecil\n";
    return "";
}
