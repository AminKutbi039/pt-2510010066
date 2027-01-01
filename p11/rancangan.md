# Rancangan Top-Down: Perpustakaan Mini

## 1. Masalah dan pengguna

Petugas perpustakaan kecil mencatat buku yang dipinjam serta dikembalikan. Ia perlu melihat daftar
buku beserta statusnya, lalu mencari buku lewat judul. Pengguna: satu petugas, satu komputer, lewat
terminal. Selesai berarti: status buku selalu benar, buku yang sedang dipinjam tidak bisa dipinjam
lagi, masukan salah ditolak.

## 2. Data yang disimpan (larik sejajar, indeks yang sama = satu buku)

| Larik | Tipe | Isi | Berubah selama program? |
|---|---|---|---|
| `judul[MAKS_BUKU]` | `string` | judul buku | tidak |
| `pengarang[MAKS_BUKU]` | `string` | nama pengarang | tidak |
| `tersedia[MAKS_BUKU]` | `bool` | true jika buku ada di rak | ya, saat dipinjam atau dikembalikan |
| `jumlah_buku` | `int` | banyak buku terpakai (5 dari daya tampung 10) | tidak |

## 3. Bagan hierarki

```
main
 |- bacaBulat            (tingkat 1)
 |- tampilkanBuku        (tingkat 1)
 |    |- cetakBaris      (tingkat 2)
 |- pinjamBuku           (tingkat 1)
 |    |- bacaBulat
 |- kembalikanBuku       (tingkat 1)
 |    |- bacaBulat
 |- cariBuku             (tingkat 1)
      |- bacaKataKunci   (tingkat 2)
      |- hurufKecil      (tingkat 2)
      |- cetakBaris
```

## 4. Tabel fungsi

| Fungsi | Tugas (satu kalimat) | Parameter | Mengembalikan | Tahap |
|---|---|---|---|---|
| `main` | Menjalankan menu utama berulang | - | 0 | 1 |
| `bacaBulat(label, bawah, atas)` | Membaca bilangan bulat dalam rentang sampai sah | label, batas bawah, batas atas | `int` | 2 |
| `tampilkanBuku(judul, pengarang, tersedia, jumlah)` | Mencetak seluruh daftar buku | semua larik `const` | `void` | 2 |
| `cetakBaris(nomor, judul, pengarang, tersedia)` | Mencetak satu baris data buku | nilai satu buku | `void` | 2 |
| `pinjamBuku(judul, tersedia, jumlah)` | Menandai satu buku sebagai dipinjam | `judul` `const`, `tersedia` diubah | `void` | 3 |
| `kembalikanBuku(judul, tersedia, jumlah)` | Menandai satu buku sebagai tersedia | `judul` `const`, `tersedia` diubah | `void` | 3 |
| `cariBuku(judul, pengarang, tersedia, jumlah)` | Mencetak buku yang judulnya cocok | semua larik `const` | `void` | 4 |
| `bacaKataKunci()` | Membaca kata kunci yang tidak kosong | - | `string` | 4 |
| `hurufKecil(teks)` | Mengubah teks menjadi huruf kecil | teks (salinan) | `string` | 4 |

## 5. Rencana tahap

1. Tahap 1 (kerangka): `main` lengkap, semua fungsi masih stub. `bacaBulat` membaca tanpa validasi.
2. Tahap 2: `bacaBulat`, `tampilkanBuku`, `cetakBaris`. Menu 1 sudah benar.
3. Tahap 3: `pinjamBuku`, `kembalikanBuku`. Menu 2 serta 3 sudah benar.
4. Tahap 4: `cariBuku`, `bacaKataKunci`, `hurufKecil`. Semua menu bekerja.

## 6. Uji yang direncanakan

| No | Masukan | Hasil yang diharapkan |
|---|---|---|
| 1 | Menu 2, nomor 1, lalu menu 2, nomor 1 lagi | Pertama berhasil, kedua "sedang dipinjam" |
| 2 | Menu 3, nomor 1, lalu menu 3, nomor 2 | Buku 1 kembali tersedia; buku 2 "tidak sedang dipinjam" |
| 3 | Ketik `abc`, `2abc`, atau `9` pada pilihan menu | Ditolak, diminta ulang |
| 4 | Menu 4, kata kunci `BUMI`, lalu kata kunci `xyz` | Bumi Manusia tampil; "Judul tidak ditemukan" |
