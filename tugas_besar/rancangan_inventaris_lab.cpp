#include <cstdlib>
#include <iostream>
#include <string>

using namespace std;

const int MAKS = 100;
const string BERKAS = "aset.txt";

struct Aset {
    string kode;
    string nama;
    string lokasi;
    int kondisi;
    int tahun;
};

int bacaBulat(string label, int bawah, int atas);
string bacaTeks(string label);
string bacaKata(string label);
int cariAset(const Aset daftar[], int jumlah, string kode);
void tambahAset(Aset daftar[], int& jumlah);
void daftarPerLokasi(const Aset daftar[], int jumlah);
void ubahKondisi(Aset daftar[], int jumlah);
void rekapKondisi(const Aset daftar[], int jumlah);
int muatDaftar(Aset daftar[], string nama_berkas);
bool simpanDaftar(const Aset daftar[], int jumlah, string nama_berkas);

int main() {
    Aset daftar[MAKS];
    int jumlah = muatDaftar(daftar, BERKAS);
    int pilihan = 0;
    cout << "=== Inventaris Aset Laboratorium ===\n";

    do {
        cout << "\n1. Tambah aset\n";
        cout << "2. Daftar per lokasi\n";
        cout << "3. Ubah kondisi\n";
        cout << "4. Rekap per kondisi\n";
        cout << "0. Simpan dan selesai\n";
        pilihan = bacaBulat("Pilihan", 0, 4);

        switch (pilihan) {
            case 1:
                tambahAset(daftar, jumlah);
                break;
            case 2:
                daftarPerLokasi(daftar, jumlah);
                break;
            case 3:
                ubahKondisi(daftar, jumlah);
                break;
            case 4:
                rekapKondisi(daftar, jumlah);
                break;
            default:
                if (simpanDaftar(daftar, jumlah, BERKAS)) {
                    cout << "Data tersimpan.\n";
                } else {
                    cout << "Penyimpanan berkas dikerjakan pada Pertemuan 16.\n";
                }
        }
    } while (pilihan != 0);
    return 0;
}

int bacaBulat(string label, int bawah, int atas) {
    int nilai = 0;
    cout << label << " (" << bawah << " sampai " << atas << "): ";
    cin >> nilai;
    while (cin.fail() || nilai < bawah || nilai > atas) {
        if (cin.eof()) {
            exit(0);
        }
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Harus bilangan bulat " << bawah << " sampai " << atas << ". Coba lagi: ";
        cin >> nilai;
    }
    cin.ignore(1000, '\n');
    return nilai;
}

string bacaTeks(string label) {
    string teks;
    do {
        cout << label << ": ";
        if (!getline(cin, teks)) {
            exit(0);
        }
    } while (teks.find_first_not_of(" \t") == string::npos);
    return teks;
}

string bacaKata(string label) {
    string kata = bacaTeks(label);
    while (kata.find_first_of(" \t") != string::npos) {
        cout << "Tidak boleh ada spasi.\n";
        kata = bacaTeks(label);
    }
    return kata;
}

int cariAset(const Aset[], int, string) {
    cout << "[belum dirinci] cariAset\n";
    return -1;
}

void tambahAset(Aset[], int&) {
    cout << "[belum dirinci] tambahAset\n";
}

void daftarPerLokasi(const Aset[], int) {
    cout << "[belum dirinci] daftarPerLokasi\n";
}

void ubahKondisi(Aset[], int) {
    cout << "[belum dirinci] ubahKondisi\n";
}

void rekapKondisi(const Aset[], int) {
    cout << "[belum dirinci] rekapKondisi\n";
}

int muatDaftar(Aset[], string) {
    return 0;
}

bool simpanDaftar(const Aset[], int, string) {
    return false;
}
