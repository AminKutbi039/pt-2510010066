// inventaris_lab.cpp: Tugas Besar Pemrograman Terstruktur, tema Inventaris Aset Laboratorium.
// Pertemuan 15: rancangan dan fitur inti. Berkas dikerjakan pada Pertemuan 16.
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

int cariAset(const Aset daftar[], int jumlah, string kode) {
    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].kode == kode) {
            return i;
        }
    }
    return -1;
}

void tambahAset(Aset daftar[], int& jumlah) {
    if (jumlah == MAKS) {
        cout << "Daftar aset penuh.\n";
        return;
    }
    string kode = bacaKata("Kode aset");
    if (cariAset(daftar, jumlah, kode) != -1) {
        cout << "Kode sudah dipakai.\n";
        return;
    }
    daftar[jumlah].kode = kode;
    daftar[jumlah].nama = bacaTeks("Nama aset");
    daftar[jumlah].lokasi = bacaKata("Lokasi (contoh LabA)");
    daftar[jumlah].kondisi = bacaBulat("Kondisi 1 baik, 2 rusak ringan, 3 rusak berat", 1, 3);
    daftar[jumlah].tahun = bacaBulat("Tahun beli", 2000, 2027);
    jumlah++;
    cout << "Aset ditambahkan.\n";
}

void daftarPerLokasi(const Aset daftar[], int jumlah) {
    string lokasi = bacaKata("Lokasi yang dilihat");
    int ketemu = 0;
    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].lokasi == lokasi) {
            cout << daftar[i].kode << " | " << daftar[i].nama << " | kondisi "
                 << daftar[i].kondisi << " | " << daftar[i].tahun << "\n";
            ketemu++;
        }
    }
    if (ketemu == 0) {
        cout << "Tidak ada aset di lokasi itu.\n";
    }
}

void ubahKondisi(Aset daftar[], int jumlah) {
    int i = cariAset(daftar, jumlah, bacaKata("Kode aset"));
    if (i == -1) {
        cout << "Aset tidak ditemukan.\n";
        return;
    }
    daftar[i].kondisi = bacaBulat("Kondisi baru (1 sampai 3)", 1, 3);
    cout << "Kondisi " << daftar[i].nama << " diubah.\n";
}

void rekapKondisi(const Aset daftar[], int jumlah) {
    int baik = 0;
    int ringan = 0;
    int berat = 0;
    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].kondisi == 1) {
            baik++;
        } else if (daftar[i].kondisi == 2) {
            ringan++;
        } else {
            berat++;
        }
    }
    cout << "Baik: " << baik << "\nRusak ringan: " << ringan
         << "\nRusak berat: " << berat << "\nTotal: " << jumlah << "\n";
}

// Stub Pertemuan 16 (nama parameter ditulis saat dirinci)
int muatDaftar(Aset[], string) {
    return 0;
}

bool simpanDaftar(const Aset[], int, string) {
    return false;
}
