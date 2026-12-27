# Catatan Singkat Tugas Besar: Program Rental Kendaraan

Nama / NPM: Muhammad Amin Kutbi / 2510010066
Tema: Rental Kendaraan  
Berkas: `rental_kendaraan.cpp`, `kendaraan.txt` (dibuat saat program dijalankan)  
Tautan GitHub (folder tugas_besar): (isi tautan GitHub)  
Tautan video demo (YouTube, tidak publik): (isi tautan video)  
Nomor kartu tantangan: (isi sesuai kartu yang didapat)

## 1. Apa yang dikerjakan program

Program ini dipakai untuk mencatat kendaraan rental. Pengguna bisa melihat daftar kendaraan, menyewa kendaraan, mengembalikan kendaraan, melihat rekap pendapatan, dan mencari kendaraan dari nomor plat.

## 2. Cara kerja singkat

- Data kendaraan disimpan dalam `struct Kendaraan` dan larik `daftar[MAKS]`.
- Setiap kendaraan memiliki plat, jenis, tarif per hari, dan status disewa. Lama dan biaya sewa aktif juga dicatat supaya transaksi bisa diproses saat pengembalian.
- Program memakai menu berulang. Pilihan 0 menyimpan data ke `kendaraan.txt` lalu keluar.
- Fungsi utama antara lain `tampilkanDaftar`, `sewaKendaraan`, `kembalikanKendaraan`, `cetakRekap`, dan `cariKendaraan`.

## 3. Yang berubah dari Pertemuan 15 ke Pertemuan 16

Versi ini menggabungkan fitur inti rental kendaraan dengan penyimpanan data. Data dibaca saat program dibuka dan disimpan saat pengguna memilih keluar. Fitur tambahan yang dipakai adalah pencarian kendaraan berdasarkan plat.

## 4. Uji yang dilakukan dan hasilnya

Isi hasil sebenarnya setelah mencoba program di komputer.

| Uji | Masukan | Hasil yang diharapkan | Hasil sebenarnya |
|---|---|---|---|
| Jalan normal | Sewa kendaraan lalu kembalikan | Status berubah dan pendapatan bertambah | Belum diuji |
| Salah tipe | Huruf pada input angka | Input ditolak dan diminta ulang | Belum diuji |
| Batas | Kendaraan yang sudah disewa | Penyewaan ditolak | Belum diuji |
| Berkas | Keluar lalu buka program lagi | Data sebelumnya dimuat kembali | Belum diuji |

## 5. Yang belum selesai atau masih salah

Bagian pengujian langsung masih perlu dilakukan. Pastikan data kendaraan, proses sewa, pengembalian, dan penyimpanan sudah dicoba. Jika ada hasil yang berbeda dari harapan, tulis bagian yang bermasalah di sini.

## 6. Deklarasi penggunaan AI

Bantuan AI digunakan untuk mengubah tema dan menyusun draf berkas proyek. Penggunaan ini dilakukan setelah mendapat izin dosen. Sesuaikan keterangan ini dengan arahan dosen dan aturan kelas yang berlaku.
