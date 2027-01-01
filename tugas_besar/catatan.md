# Catatan Singkat Tugas Besar: Inventaris Aset Laboratorium

Nama / NPM: Muhammad Amin Kutbi / 2510010066
Tema: Inventaris Aset Laboratorium
Berkas: `inventaris_lab.cpp`, `aset.txt` (belum dibuat, Pertemuan 16)
Tautan GitHub (folder tugas_besar): https://github.com/AminKutbi039/pt-2510010066/tugas_besar
Tautan video demo (YouTube, tidak publik): ...
Nomor kartu tantangan: 7

## 1. Apa yang dikerjakan program

Petugas laboratorium komputer kesulitan melacak aset yang rusak dan lokasinya karena dicatat di kertas. Program ini dipakai petugas untuk mendata aset, melihat aset per lokasi, mengubah kondisi, dan merekapnya. Menu yang sudah ada: tambah aset, daftar per lokasi, ubah kondisi, rekap per kondisi.

## 2. Cara kerja singkat

- Data: `struct Aset` dengan ruang `kode`, `nama`, `lokasi`, `kondisi`, `tahun`, disimpan di `daftar[MAKS]`, jumlah terpakai `jumlah`.
- Alur: menu berulang sampai pilihan 0. Saat ini data hilang setelah program ditutup karena `muatDaftar` dan `simpanDaftar` masih stub.
- Fungsi inti (Pertemuan 15): `tambahAset`, `daftarPerLokasi`, `ubahKondisi`, `rekapKondisi`.
- Fitur tambahan (Pertemuan 16): hapus aset berdasarkan kode (belum dikerjakan).

## 3. Yang berubah dari Pertemuan 15 ke Pertemuan 16

Belum ada perubahan.

## 4. Uji yang dilakukan dan hasilnya

| Uji | Masukan | Hasil yang diharapkan | Hasil sebenarnya |
|---|---|---|---|
| Jalan normal | tambah PC01, ubah kondisi ke 2, rekap | rusak ringan 1 | sesuai |
| Salah tipe | `abc` pada Tahun beli | ditolak, ditanya ulang | sesuai |
| Batas | kode ganda | ditolak | sesuai |
| Berkas | tutup lalu buka lagi | data masih ada | belum bisa diuji (masih stub) |

## 5. Yang belum selesai atau masih salah

Penyimpanan berkas, fitur tambahan, berkas data berisi minimal 5 catatan, dan video demo.

## 6. Deklarasi penggunaan AI

Saya menggunakan Claude untuk membantu menyusun rancangan top-down, menulis kode program, melakukan uji, dan menyusun draf catatan ini. Saya bertanggung jawab atas kode akhir dan akan memeriksa, menguji, serta memahami bagian yang dikumpulkan.
