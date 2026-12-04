
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAKS_ANGGOTA = 10;
const int KAS_MINGGUAN = 5000;

// Tingkat 1: tiga sub-masalah yang dipanggil main
void tampilkanAnggota(const string nama[], const int bayar[], int jumlah);
void catatPembayaran(const string nama[], int bayar[], int jumlah);
void cetakRekap(const string nama[], const int bayar[], int jumlah);

// Tingkat 2: fungsi pembantu
int bacaBulat(string label, int bawah, int atas);
int cetakBukti(const string nama[], const int pembayaran[], const int bayarAwal[], int jumlah);
int indeksPembayaranTerbesar(const int bayar[], int jumlah);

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
    cout << "\nNo  Nama Anggota       Pembayaran  Status\n";

    for (int i = 0; i < jumlah; i++) {
        cout << setw(2) << i + 1 << "  "
             << left << setw(18) << nama[i]
             << right << setw(10) << bayar[i] << "  ";

        if (bayar[i] >= KAS_MINGGUAN) {
            cout << "Lunas\n";
        } else {
            cout << "Belum Lunas\n";
        }
    }
}

// Mencatat pembayaran kas anggota.
void catatPembayaran(const string nama[], int bayar[], int jumlah) {
    int pembayaran[MAKS_ANGGOTA] = {};

    tampilkanAnggota(nama, bayar, jumlah);

    int nomor = bacaBulat("Nomor anggota (0 selesai)", 0, jumlah);

    while (nomor != 0) {
        int i = nomor - 1;
        int sisa = KAS_MINGGUAN - bayar[i];

        if (sisa <= 0) {
            cout << nama[i] << " sudah lunas membayar kas.\n";
        } else {
            cout << "Nama anggota : " << nama[i] << "\n";
            cout << "Kekurangan   : Rp" << sisa << "\n";

            int nominal = bacaBulat("Nominal pembayaran", 1, sisa);

            pembayaran[i] += nominal;
            bayar[i] += nominal;

            cout << "Pembayaran berhasil dicatat.\n";
        }

        nomor = bacaBulat("Nomor anggota (0 selesai)", 0, jumlah);
    }

    cetakBukti(nama, pembayaran, bayar, jumlah);
}

// Menampilkan rekap seluruh pembayaran kas.
void cetakRekap(const string nama[], const int bayar[], int jumlah) {
    int total = 0;
    int lunas = 0;

    cout << "\n--- REKAP KAS KELAS ---\n";

    for (int i = 0; i < jumlah; i++) {
        if (bayar[i] > 0) {
            cout << left << setw(18) << nama[i]
                 << "Rp" << right << setw(8) << bayar[i];

            if (bayar[i] >= KAS_MINGGUAN) {
                cout << "  Lunas\n";
                lunas++;
            } else {
                cout << "  Belum Lunas\n";
            }
        } else {
            cout << left << setw(18) << nama[i]
                 << "Rp" << right << setw(8) << 0
                 << "  Belum Bayar\n";
        }

        total += bayar[i];
    }

    cout << "--------------------------------\n";
    cout << "Total kas terkumpul : Rp" << total << "\n";
    cout << "Anggota lunas       : " << lunas << "\n";
    cout << "Belum lunas         : " << jumlah - lunas << "\n";

    if (total > 0) {
        int t = indeksPembayaranTerbesar(bayar, jumlah);
        cout << "Pembayaran terbesar : " << nama[t]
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

        cout << "Harus bilangan bulat " << bawah
             << " sampai " << atas << ". " << label << ": ";

        cin >> n;
    }

    return n;
}

// Mencetak bukti pembayaran kas.
int cetakBukti(const string nama[], const int pembayaran[],
               const int bayarAwal[], int jumlah) {
    int total = 0;

    cout << "\n--- BUKTI PEMBAYARAN KAS ---\n";

    for (int i = 0; i < jumlah; i++) {
        if (pembayaran[i] > 0) {
            cout << left << setw(18) << nama[i]
                 << "Rp" << right << setw(8)
                 << pembayaran[i] << "\n";

            total += pembayaran[i];
        }
    }

    if (total == 0) {
        cout << "Tidak ada pembayaran.\n";
    } else {
        cout << "Total pembayaran : Rp" << total << "\n";
    }

    return total;
}

// Mencari anggota dengan jumlah pembayaran terbesar.
int indeksPembayaranTerbesar(const int bayar[], int jumlah) {
    int terbesar = 0;

    for (int i = 1; i < jumlah; i++) {
        if (bayar[i] > bayar[terbesar]) {
            terbesar = i;
        }
    }

    return terbesar;
}
