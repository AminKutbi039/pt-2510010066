# P10 - Larik Satu Dimensi sebagai Parameter Fungsi


## Deskripsi
Program **SiNilai v0.8** menyimpan data mahasiswa dalam empat larik sejajar (`nama`, `npm`, `nilai_akhir`, dan `huruf`). Program membaca komponen nilai, menghitung nilai akhir dan huruf mutu, mengurutkan mahasiswa berdasarkan nilai akhir, lalu menampilkan peringkat dan laporan kelas.


## Isi folder

| Berkas | Keterangan |
|---|---|
| `larik_dasar.cpp` | Dasar deklarasi, inisialisasi, indeks, dan perulangan pada larik. |
| `batas_indeks.cpp` | Contoh indeks larik dan pemeriksaan batas indeks. |
| `larik_fungsi.cpp` | Contoh mengirim larik ke fungsi, fungsi `const`, pencarian, rata-rata, dan perubahan isi larik. |
| `urutkan.cpp` | Contoh selection sort menurun dan pertukaran larik sejajar. |
| `sinilai_v08.cpp` | Program SiNilai v0.8 yang telah dilengkapi TODO 1 sampai TODO 6. |
| `contoh_masukan.txt` | Contoh masukan untuk menguji program. |

## Fitur SiNilai v0.8

- Jumlah mahasiswa dibatasi dari **1 sampai 50** (`MAKS`).
- Membaca nama, NPM, kehadiran, nilai mingguan, UTS, dan UAS.
- Menghitung nilai akhir dengan bobot kehadiran 10%, mingguan 45%, UTS 25%, dan UAS 20%.
- Menentukan huruf mutu.
- Mengurutkan nilai dari terbesar ke terkecil menggunakan **selection sort**.
- Menampilkan peringkat, jumlah mahasiswa lulus, rata-rata kelas, nilai tertinggi, dan sebaran huruf mutu.

## Enam fungsi yang dilengkapi

1. `rerataKelas()` menjumlahkan nilai akhir seluruh mahasiswa lalu membagi dengan jumlah mahasiswa.
2. `hitungLulus()` menghitung mahasiswa dengan nilai akhir minimal 60.
3. `indeksTertinggi()` mencari indeks nilai terbesar pada bagian larik yang ditentukan; jika batas awal tidak valid, mengembalikan `-1`.
4. `urutkanMenurun()` melakukan selection sort menurun dan menukar nama, NPM, nilai akhir, serta huruf mutu bersama-sama agar data tidak tertukar.
5. `cetakPeringkat()` menampilkan daftar mahasiswa sesuai urutan nilai.
6. `hitungSebaran()` mengisi penghitung A, B, C, D, dan E melalui `perbaruiPenghitung()`. Mutu B+ masuk kelompok B dan C+ masuk kelompok C, sesuai fungsi penghitung yang disediakan.

Fungsi yang hanya membaca larik menggunakan parameter `const`. Fungsi pengurutan boleh mengubah larik karena memang melakukan pertukaran data. Indeks yang digunakan pada perulangan berada pada rentang isi larik yang valid.

## Cara kompilasi

Pastikan compiler C++ (misalnya `g++`) sudah tersedia. Buka terminal pada folder proyek, lalu jalankan:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic sinilai_v08.cpp -o sinilai
```

## Cara menjalankan

Di Windows:

```bash
sinilai.exe
```

Di Linux/macOS:

```bash
./sinilai
```

Masukkan jumlah mahasiswa (1–50), kemudian data setiap mahasiswa sesuai prompt. File `contoh_masukan.txt` dapat digunakan sebagai masukan pengujian melalui terminal:

```bash
./sinilai < contoh_masukan.txt
```

## Pemeriksaan program

- Kompilasi dengan opsi `-Wall -Wextra -pedantic` untuk memeriksa warning compiler.
- Uji dengan `contoh_masukan.txt`, yang mencakup beberapa masukan tidak valid sehingga program harus meminta input ulang.
- Pastikan daftar peringkat menurun dan data nama/NPM tetap mengikuti nilai masing-masing mahasiswa.
- Pastikan rata-rata, jumlah lulus, nilai tertinggi, dan sebaran huruf mutu muncul pada laporan.

## Deklarasi AI

Label AI: 1 
Alat: ChatGPT (OpenAI).  
Digunakan untuk membantu melengkapi TODO 1–6 pada SiNilai v0.8, memperbaiki penulisan README, dan meninjau kode agar sesuai instruksi tugas.  
Prompt: “Perbaiki kode SiNilai v0.8, lengkapi TODO 1 sampai 6, dan buat README.md.”  
Hasil AI diperiksa kembali dengan membaca kode, mengompilasi menggunakan compiler C++, dan menguji program dengan file contoh masukan.  
setelah itu saya mencoba mempelajari dan memahi kembali code yang di berikan AI.
