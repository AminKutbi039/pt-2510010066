
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAKS_ANGGOTA = 10;
const int KAS_MINGGUAN = 5000;

// Tingkat 1
void tampilkanAnggota(const string nama[], const int bayar[], int jumlah);
void catatPembayaran(const string nama[], int bayar[], int jumlah);
void cetakRekap(const string nama[], const int bayar[], int jumlah);

// Tingkat 2
int bacaBulat(string label, int bawah, int atas);
int cetakBukti(const string nama[], const int pembayaran[], int jumlah);
int indeksPembayarTerbesar(const int bayar[], int jumlah);

int main() {
    string nama[MAKS_ANGGOTA] = {
        "Andi", "Budi", "Citra", "Dina", "Eko",
        "Fajar", "Gita", "Hendra", "Indah", "Joko"
    };

    int bayar[MAKS_ANGGOTA] = {};
    int jumlah_anggota = 10;

    int pilihan = 0;

    do {
        cout << "\n=== PROGRAM KAS KELAS ===\n";
        cout << "1. Lihat anggota\n";
        cout << "2. Catat pembayaran kas\n";
        cout << "3. Rekap kas kelas\n";
        cout << "0. Selesai\n";

        pilihan = bacaBulat("Pilihan", 0, 3);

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
            default:
                cout << "Program kas kelas ditutup. Terima kasih.\n";
        }

    } while (pilihan != 0);

    return 0;
}

// Menampilkan daftar anggota dan status pembayaran.
void tampilkanAnggota(const string nama[], const int bayar[], int jumlah) {
    cout << "\nNo  Nama Anggota       Pembayaran   Status\n";

    for (int i = 0; i < jumlah; i++) {
        cout << setw(2) << i + 1 << "  "
             << left << setw(18) << nama[i]
             << right << setw(10) << bayar[i] << "   ";

        if (bayar[i] >= KAS_MINGGUAN) {
            cout << "Lunas\n";
        } else {
            cout << "Belum Lunas\n";
        }
    }
}

// Mencatat pembayaran kas anggota.
void catatPembayaran(const string nama[], int bayar[], int jumlah) {
    int nomor;
    int nominal;

    tampilkanAnggota(nama, bayar, jumlah);

    nomor = bacaBulat("Pilih nomor anggota", 1, jumlah);

    int index = nomor - 1;
    int kekurangan = KAS_MINGGUAN - bayar[index];

    if (kekurangan <= 0) {
        cout << nama[index] << " sudah melunasi kas.\n";
        return;
    }

    cout << "Nama anggota : " << nama[index] << "\n";
    cout << "Kekurangan   : Rp" << kekurangan << "\n";

    nominal = bacaBulat("Masukkan pembayaran", 1, kekurangan);

    bayar[index] += nominal;

    cout << "Pembayaran berhasil dicatat.\n";

    cetakBukti(nama, bayar, jumlah);
}

// Rekap seluruh pembayaran kas.
void cetakRekap(const string nama[], const int bayar[], int jumlah) {
    int total = 0;
    int lunas = 0;

    cout << "\n--- REKAP KAS KELAS ---\n";

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(18) << nama[i]
             << "Rp" << setw(8) << bayar[i];

        if (bayar[i] >= KAS_MINGGUAN) {
            cout << "Lunas\n";
            lunas++;
        } else {
            cout << "Belum Lunas\n";
        }

        total += bayar[i];
    }

    cout << "-----------------------------\n";
    cout << "Total uang kas : Rp" << total << "\n";
    cout << "Sudah lunas    : " << lunas << " anggota\n";
    cout << "Belum lunas    : " << jumlah - lunas << " anggota\n";

    if (total > 0) {
        int t = indeksPembayarTerbesar(bayar, jumlah);
        cout << "Pembayaran terbesar: " << nama[t]
             << " (Rp" << bayar[t] << ")\n";
    } else {
        cout << "Belum ada pembayaran.\n";
    }
}

// Membaca bilangan bulat dengan validasi.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;

    cout << label << ": ";
    cin >> n;

    while (cin.fail() || n < bawah || n > atas) {
        cin.clear();
        cin.ignore(1000, '\n');

        cout << "Harus bilangan bulat " << bawah << " sampai "
             << atas << ". " << label << ": ";

        cin >> n;
    }

    return n;
}

// Mencetak bukti pembayaran.
int cetakBukti(const string nama[], const int pembayaran[], int jumlah) {
    cout << "\n--- BUKTI PEMBAYARAN KAS ---\n";

    int total = 0;

    for (int i = 0; i < jumlah; i++) {
        total += pembayaran[i];
    }

    cout << "Total kas terkumpul: Rp" << total << "\n";
    cout << "-----------------------------\n";

    return total;
}

// Mencari anggota dengan pembayaran terbesar.
int indeksPembayarTerbesar(const int bayar[], int jumlah) {
    int terbesar = 0;

    for (int i = 1; i < jumlah; i++) {
        if (bayar[i] > bayar[terbesar]) {
            terbesar = i;
        }
    }

    return terbesar;
}
