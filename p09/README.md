# P09 – Fungsi dan Pemrograman Modular

Program SiNilai v0.7 merupakan versi program penilaian mahasiswa yang menggunakan fungsi agar kode lebih terstruktur, mudah dibaca, dan tidak perlu mengulang potongan program yang sama.


## Isi Folder

| File | Keterangan |
|---|---|
| `sinilai_v07.cpp` | Program SiNilai v0.7 yang telah dilengkapi. |
| `contoh_masukan.txt` | Data contoh untuk menguji input, termasuk input tidak valid. |
| `fungsi_dasar.cpp` | Contoh prototipe, definisi fungsi, parameter, nilai balik, dan fungsi `void`. |
| `nilai_vs_referensi.cpp` | Contoh parameter pass by value dan pass by reference. |
| `lingkup.cpp` | Contoh variabel lokal dan global. |
| `baca_aman.cpp` | Contoh validasi input nilai dan nama melalui fungsi. |
| `.vscode/` | Pengaturan proyek VS Code. |
| `.gitignore` | Daftar file yang tidak perlu dimasukkan ke Git. |


## Fungsi di SiNilai v0.7

| Fungsi | Tujuan |
|---|---|
| `bacaJumlah()` | Membaca jumlah mahasiswa dan memastikan input minimal 1. |
| `bacaNama()` | Membaca nama, menolak nama kosong atau nama yang berisi angka, serta merapikan kapitalisasi nama. |
| `bacaKomponen(string label)` | Membaca nilai komponen 0–100 dan mengulangi input jika tidak valid. Label diberikan melalui parameter. |
| `bacaData(...)` | Mengisi nama, NPM, kehadiran, mingguan, UTS, dan UAS menggunakan parameter referensi. |
| `hitungNilaiAkhir(...)` | Menghitung nilai akhir berdasarkan bobot masing-masing komponen. |
| `hurufMutu(double nilai_akhir)` | Mengubah nilai akhir menjadi huruf mutu. |
| `cetakBaris(...)` | Menampilkan nama, nilai akhir, huruf mutu, dan status kelulusan mahasiswa. |
| `perbaruiPenghitung(...)` | Menambahkan jumlah mahasiswa pada kategori huruf mutu menggunakan parameter referensi. |
| `cetakSebaran(...)` | Menampilkan sebaran huruf mutu dalam bentuk bintang. Parameter dikirim sebagai nilai (pass by value). |


## Bobot Nilai

- Kehadiran: 10%
- Mingguan: 45%
- UTS: 25%
- UAS: 20%

Rumus nilai akhir:

`Nilai akhir = (Kehadiran × 0.10) + (Mingguan × 0.45) + (UTS × 0.25) + (UAS × 0.20)`


## Kategori Nilai

| Nilai Akhir | Huruf |
|---|---|
| 80 ke atas | A |
| 75 sampai kurang dari 80 | B+ |
| 70 sampai kurang dari 75 | B |
| 65 sampai kurang dari 70 | C+ |
| 60 sampai kurang dari 65 | C |
| 50 sampai kurang dari 60 | D |
| Di bawah 50 | E |

Mahasiswa dinyatakan **lulus** jika nilai akhirnya minimal 60.


## Cara Kompilasi dan Menjalankan

Pastikan compiler C++ (contohnya `g++`) sudah terpasang. Buka terminal di folder proyek, lalu jalankan:


```bash
g++ -std=c++17 -Wall -Wextra -pedantic sinilai_v07.cpp -o sinilai_v07
```

Jalankan program:


```bash
./sinilai_v07
```

Pada Windows dengan MinGW, jalankan:


```bash
sinilai_v07.exe
```

Untuk menguji data contoh, masukkan isi `contoh_masukan.txt` saat program berjalan atau gunakan pengalihan input dari terminal.


## Deklarasi AI (AI 1)

Alat: ChatGPT (AI dari OpenAI)
Digunakan untuk:Membantu melengkapi fungsi yang belum diisi, merapikan kode, membuat README, dan memeriksa kompilasi serta input contoh
Prompt:“Lengkapi dan perbaiki kode C++ tugas P09 Fungsi berdasarkan starter code dan ketentuan tugas. Isi fungsi sesuai prototipe, gunakan referensi pada bacaData dan perbaruiPenghitung, hindari variabel global, serta buat README.md.”
Cara memeriksa: Kode dikompilasi dengan g++ -std=c++17 -Wall Wextra -pedantic, lalu program diuji menggunakan contoh_masukan.txt. Hasil uji membantu memastikan program berjalan dan input invalid ditangani.
Umpan balik: AI membantu memberikan rancangan awal dan pengecekan. Kode dan hasilnya tetap perlu dipahami, diperiksa, serta diuji sendiri sebelum dikumpulkan.
