#include <fstream>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

using namespace std;

const int MAKS = 20;
const string BERKAS = "kendaraan.txt";

struct Kendaraan {
    string plat;
    string jenis;
    int tarifPerHari;
    bool statusDisewa;
    int lamaSewa;
    long long biayaSewa;
};

int bacaBulat(const string& label, int bawah, int atas);
void tampilkanDaftar(const Kendaraan daftar[], int jumlah);
void sewaKendaraan(Kendaraan daftar[], int jumlah);
void kembalikanKendaraan(Kendaraan daftar[], int jumlah, long long& pendapatan);
void cetakRekap(const Kendaraan daftar[], int jumlah, long long pendapatan);
void cariKendaraan(const Kendaraan daftar[], int jumlah);
int cariIndeksPlat(const Kendaraan daftar[], int jumlah, const string& plat);
int muatDaftar(Kendaraan daftar[], int& jumlah, long long& pendapatan);
bool simpanDaftar(const Kendaraan daftar[], int jumlah, long long pendapatan);

int main() {
    Kendaraan daftar[MAKS] = {
        {"DA1234AB", "Motor", 75000, false, 0, 0},
        {"DA2345BC", "Motor", 85000, false, 0, 0},
        {"DA3456CD", "Mobil", 300000, false, 0, 0},
        {"DA4567DE", "Mobil", 350000, false, 0, 0},
        {"DA5678EF", "Mobil", 400000, false, 0, 0}
    };
    int jumlah = 5;
    long long pendapatan = 0;

    if (muatDaftar(daftar, jumlah, pendapatan) > 0) {
        cout << "Data kendaraan berhasil dimuat dari " << BERKAS << ".\n";
    } else {
        cout << "Berkas data belum ada. Menggunakan data awal.\n";
    }

    int pilihan = 0;
    do {
        cout << "\n========================================\n";
        cout << "          RENTAL KENDARAAN\n";
        cout << "========================================\n";
        cout << "1. Daftar kendaraan\n";
        cout << "2. Sewa kendaraan\n";
        cout << "3. Kembalikan kendaraan\n";
        cout << "4. Rekap pendapatan\n";
        cout << "5. Cari kendaraan berdasarkan plat\n";
        cout << "0. Simpan dan keluar\n";

        pilihan = bacaBulat("Pilih menu", 0, 5);
        switch (pilihan) {
            case 1:
                tampilkanDaftar(daftar, jumlah);
                break;
            case 2:
                sewaKendaraan(daftar, jumlah);
                break;
            case 3:
                kembalikanKendaraan(daftar, jumlah, pendapatan);
                break;
            case 4:
                cetakRekap(daftar, jumlah, pendapatan);
                break;
            case 5:
                cariKendaraan(daftar, jumlah);
                break;
            case 0:
                if (simpanDaftar(daftar, jumlah, pendapatan)) {
                    cout << "Data berhasil disimpan. Program selesai.\n";
                } else {
                    cout << "Data gagal disimpan. Periksa lokasi berkas.\n";
                }
                break;
            default:
                break;
        }
    } while (pilihan != 0);

    return 0;
}

int bacaBulat(const string& label, int bawah, int atas) {
    int nilai = 0;
    while (true) {
        cout << label << " (" << bawah << "-" << atas << "): ";
        if (cin >> nilai && nilai >= bawah && nilai <= atas) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return nilai;
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input tidak valid. Silakan coba lagi.\n";
    }
}

void tampilkanDaftar(const Kendaraan daftar[], int jumlah) {
    cout << "\nDAFTAR KENDARAAN\n";
    cout << left << setw(5) << "No" << setw(16) << "Plat"
         << setw(12) << "Jenis" << right << setw(15) << "Tarif/Hari"
         << setw(16) << "Status" << '\n';
    cout << string(64, '-') << '\n';
    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(5) << i + 1 << setw(16) << daftar[i].plat
             << setw(12) << daftar[i].jenis << right << setw(15)
             << daftar[i].tarifPerHari << setw(16)
             << (daftar[i].statusDisewa ? "Disewa" : "Tersedia") << '\n';
    }
}

int cariIndeksPlat(const Kendaraan daftar[], int jumlah, const string& plat) {
    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].plat == plat) {
            return i;
        }
    }
    return -1;
}

void sewaKendaraan(Kendaraan daftar[], int jumlah) {
    tampilkanDaftar(daftar, jumlah);
    if (jumlah == 0) {
        cout << "Belum ada kendaraan yang terdaftar.\n";
        return;
    }

    cout << "Masukkan plat kendaraan yang ingin disewa: ";
    string plat;
    getline(cin, plat);
    const int indeks = cariIndeksPlat(daftar, jumlah, plat);

    if (indeks == -1) {
        cout << "Plat kendaraan tidak ditemukan.\n";
        return;
    }
    if (daftar[indeks].statusDisewa) {
        cout << "Kendaraan sedang disewa.\n";
        return;
    }

    const int hari = bacaBulat("Lama sewa dalam hari", 1, 365);
    const long long biaya = static_cast<long long>(daftar[indeks].tarifPerHari) * hari;

    daftar[indeks].statusDisewa = true;
    daftar[indeks].lamaSewa = hari;
    daftar[indeks].biayaSewa = biaya;

    cout << "\nPENYEWAAN BERHASIL\n";
    cout << "Plat kendaraan : " << daftar[indeks].plat << '\n';
    cout << "Jenis          : " << daftar[indeks].jenis << '\n';
    cout << "Lama sewa      : " << hari << " hari\n";
    cout << "Total biaya    : Rp" << biaya << '\n';
}

void kembalikanKendaraan(Kendaraan daftar[], int jumlah, long long& pendapatan) {
    cout << "\nMasukkan plat kendaraan yang dikembalikan: ";
    string plat;
    getline(cin, plat);
    const int indeks = cariIndeksPlat(daftar, jumlah, plat);

    if (indeks == -1) {
        cout << "Plat kendaraan tidak ditemukan.\n";
        return;
    }
    if (!daftar[indeks].statusDisewa) {
        cout << "Kendaraan ini tidak sedang disewa.\n";
        return;
    }

    pendapatan += daftar[indeks].biayaSewa;
    cout << "Kendaraan " << daftar[indeks].plat << " berhasil dikembalikan.\n";
    cout << "Biaya sewa yang dicatat: Rp" << daftar[indeks].biayaSewa << '\n';
    daftar[indeks].statusDisewa = false;
    daftar[indeks].lamaSewa = 0;
    daftar[indeks].biayaSewa = 0;
}

void cetakRekap(const Kendaraan daftar[], int jumlah, long long pendapatan) {
    int tersedia = 0;
    int disewa = 0;
    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].statusDisewa) {
            disewa++;
        } else {
            tersedia++;
        }
    }

    cout << "\n========== REKAP RENTAL ==========\n";
    cout << "Jumlah kendaraan : " << jumlah << '\n';
    cout << "Kendaraan tersedia: " << tersedia << '\n';
    cout << "Sedang disewa     : " << disewa << '\n';
    cout << "Total pendapatan  : Rp" << pendapatan << '\n';
    cout << "==================================\n";
}

void cariKendaraan(const Kendaraan daftar[], int jumlah) {
    cout << "\nMasukkan plat yang dicari: ";
    string plat;
    getline(cin, plat);
    const int indeks = cariIndeksPlat(daftar, jumlah, plat);

    if (indeks == -1) {
        cout << "Kendaraan tidak ditemukan.\n";
        return;
    }

    cout << "\nDATA KENDARAAN DITEMUKAN\n";
    cout << "Plat       : " << daftar[indeks].plat << '\n';
    cout << "Jenis      : " << daftar[indeks].jenis << '\n';
    cout << "Tarif/hari : Rp" << daftar[indeks].tarifPerHari << '\n';
    cout << "Status     : " << (daftar[indeks].statusDisewa ? "Disewa" : "Tersedia") << '\n';
    if (daftar[indeks].statusDisewa) {
        cout << "Lama sewa  : " << daftar[indeks].lamaSewa << " hari\n";
        cout << "Biaya      : Rp" << daftar[indeks].biayaSewa << '\n';
    }
}

int muatDaftar(Kendaraan daftar[], int& jumlah, long long& pendapatan) {
    ifstream file(BERKAS);
    if (!file.is_open()) {
        return 0;
    }

    string penanda;
    long long nilaiPendapatan = 0;
    if (!(file >> penanda >> nilaiPendapatan) || penanda != "PENDAPATAN") {
        return 0;
    }

    Kendaraan sementara[MAKS];
    int banyak = 0;
    while (banyak < MAKS &&
           file >> sementara[banyak].plat
                >> sementara[banyak].jenis
                >> sementara[banyak].tarifPerHari
                >> sementara[banyak].statusDisewa
                >> sementara[banyak].lamaSewa
                >> sementara[banyak].biayaSewa) {
        banyak++;
    }

    if (banyak == 0) {
        return 0;
    }
    for (int i = 0; i < banyak; i++) {
        daftar[i] = sementara[i];
    }
    jumlah = banyak;
    pendapatan = nilaiPendapatan;
    return banyak;
}

bool simpanDaftar(const Kendaraan daftar[], int jumlah, long long pendapatan) {
    ofstream file(BERKAS);
    if (!file.is_open()) {
        return false;
    }

    file << "PENDAPATAN " << pendapatan << '\n';
    for (int i = 0; i < jumlah; i++) {
        file << daftar[i].plat << ' '
             << daftar[i].jenis << ' '
             << daftar[i].tarifPerHari << ' '
             << daftar[i].statusDisewa << ' '
             << daftar[i].lamaSewa << ' '
             << daftar[i].biayaSewa << '\n';
    }
    return file.good();
}
