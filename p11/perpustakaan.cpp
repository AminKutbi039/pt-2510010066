// Perpustakaan Mini: daftar buku, pinjam, kembalikan, cari judul.
// Rancangannya ada di rancangan.md.
#include <cctype>
#include <iomanip>
#include <iostream>
#include <sstream>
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

// Membaca satu bilangan bulat dalam rentang bawah..atas sampai sah.
int bacaBulat(string label, int bawah, int atas) {
    string baris;
    cout << label << ": ";
    while (getline(cin, baris)) {
        istringstream isi(baris);
        int n = 0;
        char sisa = ' ';
        // sah hanya jika satu angka, tanpa huruf tambahan seperti "2abc"
        if (isi >> n && !(isi >> sisa) && n >= bawah && n <= atas) {
            return n;
        }
        cout << "Harus bilangan bulat " << bawah << " sampai " << atas << ". " << label << ": ";
    }
    return bawah;  // masukan habis (EOF)
}

// Mencetak seluruh buku dalam bentuk tabel.
void tampilkanBuku(const string judul[], const string pengarang[], const bool tersedia[], int jumlah) {
    cout << "\nNo  Judul                 Pengarang           Status\n";
    for (int i = 0; i < jumlah; i++) {
        cetakBaris(i + 1, judul[i], pengarang[i], tersedia[i]);
    }
}

// Menandai satu buku sebagai dipinjam.
void pinjamBuku(const string judul[], bool tersedia[], int jumlah) {
    int nomor = bacaBulat("Nomor buku (0 batal)", 0, jumlah);
    if (nomor == 0) {
        return;
    }
    int i = nomor - 1;
    if (tersedia[i]) {
        tersedia[i] = false;
        cout << "Berhasil meminjam " << judul[i] << ".\n";
    } else {
        cout << judul[i] << " sedang dipinjam.\n";
    }
}

// Menandai satu buku sebagai tersedia lagi.
void kembalikanBuku(const string judul[], bool tersedia[], int jumlah) {
    int nomor = bacaBulat("Nomor buku (0 batal)", 0, jumlah);
    if (nomor == 0) {
        return;
    }
    int i = nomor - 1;
    if (!tersedia[i]) {
        tersedia[i] = true;
        cout << "Berhasil mengembalikan " << judul[i] << ".\n";
    } else {
        cout << judul[i] << " tidak sedang dipinjam.\n";
    }
}

// Mencetak buku yang judulnya memuat kata kunci.
void cariBuku(const string judul[], const string pengarang[], const bool tersedia[], int jumlah) {
    string kunci = hurufKecil(bacaKataKunci());
    if (kunci.empty()) {
        return;
    }
    int ketemu = 0;
    for (int i = 0; i < jumlah; i++) {
        if (hurufKecil(judul[i]).find(kunci) != string::npos) {
            cetakBaris(i + 1, judul[i], pengarang[i], tersedia[i]);
            ketemu++;
        }
    }
    if (ketemu == 0) {
        cout << "Judul tidak ditemukan.\n";
    }
}

// Mencetak satu baris data buku.
void cetakBaris(int nomor, string judul, string pengarang, bool tersedia) {
    cout << setw(2) << nomor << "  " << left << setw(22) << judul << setw(20) << pengarang
         << right << (tersedia ? "Tersedia" : "Dipinjam") << "\n";
}

// Membaca kata kunci yang tidak kosong.
string bacaKataKunci() {
    string kunci;
    cout << "Kata kunci judul: ";
    while (getline(cin, kunci)) {
        if (kunci.find_first_not_of(" \t") != string::npos) {
            return kunci;
        }
        cout << "Tidak boleh kosong. Kata kunci judul: ";
    }
    return "";
}

// Mengubah teks menjadi huruf kecil.
string hurufKecil(string teks) {
    for (char &c : teks) {
        c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
    }
    return teks;
}
