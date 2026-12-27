# Rancangan Top-Down: Program Rental Kendaraan

Nama / NPM: Muhammad Amin Kutbi / 2510010066
Tema: Rental Kendaraan

## 1. Masalah dan pengguna

Program Rental Kendaraan dibuat untuk membantu petugas rental mencatat kendaraan yang tersedia, melayani penyewaan, menerima pengembalian, dan melihat pendapatan. Program digunakan oleh petugas rental melalui menu konsol.

## 2. Data yang disimpan

Data utama menggunakan `struct Kendaraan` dan larik `daftar[MAKS]`. Variabel `jumlah` menyimpan banyak data yang sedang digunakan.

| Ruang struct | Tipe | Keterangan |
|---|---|---|
| `plat` | `string` | Nomor plat kendaraan |
| `jenis` | `string` | Jenis kendaraan, misalnya Motor atau Mobil |
| `tarifPerHari` | `int` | Tarif sewa per hari |
| `statusDisewa` | `bool` | `true` jika sedang disewa |
| `lamaSewa` | `int` | Lama sewa aktif dalam hari |
| `biayaSewa` | `long long` | Biaya sewa aktif yang dicatat saat pengembalian |

Dua ruang terakhir dipakai untuk menyimpan informasi transaksi yang masih berjalan agar biaya dapat dicatat ketika kendaraan dikembalikan. Total pendapatan disimpan pada variabel `pendapatan`.

Format satu baris berkas `kendaraan.txt`:
```text
PENDAPATAN total_pendapatan
plat jenis tarif_per_hari status_disewa lama_sewa biaya_sewa
```
Contoh:
```text
PENDAPATAN 375000
DA1234AB Motor 75000 0 0 0
```
Untuk menjaga format sederhana, plat dan jenis tidak memakai spasi pada data berkas. Data awal program menggunakan format tersebut.

## 3. Bagan hierarki

```text
main
├── muatDaftar
├── bacaBulat
├── tampilkanDaftar
├── sewaKendaraan
│   ├── tampilkanDaftar
│   └── cariIndeksPlat
├── kembalikanKendaraan
│   └── cariIndeksPlat
├── cetakRekap
├── cariKendaraan
│   └── cariIndeksPlat
└── simpanDaftar
```

## 4. Tabel fungsi

| Fungsi | Tugas | Parameter | Hasil |
|---|---|---|---|
| `main()` | Mengatur menu dan alur program | - | `int` |
| `bacaBulat()` | Membaca angka sesuai rentang | `const string&`, `int`, `int` | `int` |
| `muatDaftar()` | Membaca data dari berkas saat program dibuka | `Kendaraan[]`, `int&`, `long long&` | `int` |
| `simpanDaftar()` | Menyimpan data saat pengguna keluar | `const Kendaraan[]`, `int`, `long long` | `bool` |
| `tampilkanDaftar()` | Menampilkan semua kendaraan | `const Kendaraan[]`, `int` | `void` |
| `sewaKendaraan()` | Memproses penyewaan dan menghitung biaya | `Kendaraan[]`, `int` | `void` |
| `kembalikanKendaraan()` | Memproses pengembalian dan menambah pendapatan | `Kendaraan[]`, `int`, `long long&` | `void` |
| `cetakRekap()` | Menampilkan jumlah kendaraan dan pendapatan | `const Kendaraan[]`, `int`, `long long` | `void` |
| `cariKendaraan()` | Mencari kendaraan berdasarkan plat | `const Kendaraan[]`, `int` | `void` |
| `cariIndeksPlat()` | Mencari posisi data berdasarkan plat | `const Kendaraan[]`, `int`, `const string&` | `int` |

## 5. Rencana tahap

1. Tahap 1: Membuat `struct Kendaraan`, larik, menu `do-while` dan `switch`, serta fungsi-fungsi utama.
2. Tahap 2: Menjalankan daftar kendaraan, penyewaan dengan hitung biaya, pengembalian, dan rekap pendapatan.
3. Tahap 3: Menambahkan pemuatan dan penyimpanan data ke `kendaraan.txt`, serta fitur tambahan pencarian berdasarkan plat.

## 6. Uji yang direncanakan

- Normal: Sewa satu kendaraan, kembalikan, lalu periksa rekap pendapatan.
- Salah tipe: Masukkan huruf saat program meminta angka; program meminta input ulang.
- Batas: Coba menyewa kendaraan yang sudah disewa dan lama sewa di luar rentang.
- Berkas: Keluar setelah perubahan data, jalankan ulang program, lalu pastikan status dan pendapatan tetap terbaca.
