# Rancangan Top-Down: Inventaris Aset Laboratorium

Nama / NPM: ... / ...
Tema: Inventaris Aset Laboratorium

## 1. Masalah dan pengguna

Petugas laboratorium komputer kesulitan melacak aset yang rusak dan lokasinya karena dicatat di kertas. Program ini dipakai petugas untuk mendata aset, melihat aset per lokasi, mengubah kondisi, dan merekapnya. Program selesai jika empat menu utama berjalan dan (Pertemuan 16) data tersimpan di berkas.

## 2. Data yang disimpan

Satu `struct Aset` per catatan, disimpan dalam larik `daftar[MAKS]` (MAKS = 100) dengan `jumlah` terpakai.

| Ruang struct | Tipe | Isi | Berubah selama program? |
|---|---|---|---|
| `kode` | `string` | kode aset tanpa spasi, unik | tidak |
| `nama` | `string` | nama aset | tidak |
| `lokasi` | `string` | kode ruang tanpa spasi | tidak |
| `kondisi` | `int` | 1 baik, 2 rusak ringan, 3 rusak berat | ya |
| `tahun` | `int` | tahun beli | tidak |

Format satu baris di `aset.txt` (ruang berspasi paling akhir): `kode lokasi kondisi tahun nama`
Contoh: `PC01 LabA 1 2024 Komputer Rakitan`

## 3. Bagan hierarki

```
main
 |- bacaBulat            (pembantu, dipakai menu dan fungsi input)
 |- tambahAset
 |    |- cariAset
 |    |- bacaBulat
 |    |- bacaTeks
 |    |- bacaKata
 |    |    |- bacaTeks
 |- daftarPerLokasi
 |    |- bacaKata
 |    |    |- bacaTeks
 |- ubahKondisi
 |    |- cariAset
 |    |- bacaBulat
 |    |- bacaKata
 |    |    |- bacaTeks
 |- rekapKondisi
 |- muatDaftar           (Pertemuan 16)
 |- simpanDaftar         (Pertemuan 16)
```

## 4. Tabel fungsi

| Fungsi | Tugas | Parameter (const?) | Mengembalikan | Tahap |
|---|---|---|---|---|
| `main` | Menu berulang; tiap pilihan memanggil satu fungsi | - | `int` (0) | 1 |
| `bacaBulat` | Membaca bilangan bulat dalam rentang sampai sah | nilai | `int` | 1 |
| `bacaTeks` | Membaca teks yang tidak kosong | nilai | `string` | 2 |
| `bacaKata` | Membaca teks tanpa spasi | nilai | `string` | 2 |
| `cariAset` | Mencari indeks aset berdasarkan kode, -1 bila tidak ada | `const` larik | `int` | 2 |
| `tambahAset` | Menambah aset baru ke larik | larik, `jumlah` referensi | `void` | 2 |
| `daftarPerLokasi` | Menampilkan aset pada satu lokasi | `const` larik | `void` | 2 |
| `ubahKondisi` | Mengganti kondisi satu aset | larik (diubah) | `void` | 2 |
| `rekapKondisi` | Menghitung jumlah aset tiap kondisi | `const` larik | `void` | 2 |
| `muatDaftar` | Memuat data dari berkas | larik (diubah) | `int` | 3 |
| `simpanDaftar` | Menyimpan data ke berkas | `const` larik | `bool` | 3 |

## 5. Rencana tahap

1. Tahap 1 (Pertemuan 15, kerangka): `main` bermenu lengkap, semua fungsi stub.
2. Tahap 2 (Pertemuan 15, fitur inti): `tambahAset`, `daftarPerLokasi`, `ubahKondisi`, `rekapKondisi` beserta fungsi pembantunya.
3. Tahap 3 (Pertemuan 16): `muatDaftar`, `simpanDaftar`, dan fitur tambahan: hapus aset berdasarkan kode (ditambahkan ke bagan dan tabel saat dikerjakan).

## 6. Uji yang direncanakan

- Jalan normal: tambah PC01 di LabA, ubah kondisi jadi 2, rekap: rusak ringan 1.
- Masukan salah tipe: ketik `abc` pada Tahun beli: ditolak dan ditanya ulang.
- Batas: kode ganda ditolak; kode tidak ada memunculkan pesan; data ke-101 ditolak karena larik penuh.
- Berkas (Pertemuan 16): tutup program lalu buka lagi, data masih ada.
