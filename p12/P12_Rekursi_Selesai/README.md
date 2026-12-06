# P12 – Rekursi

Program ini merupakan tugas praktikum Pemrograman Terstruktur Pertemuan 12 dengan tema **Laboratorium Rekursi**.

## Tujuan
Memahami cara kerja rekursi, yaitu fungsi yang memanggil dirinya sendiri untuk menyelesaikan masalah yang lebih kecil. Setiap fungsi rekursif memiliki:
- **Base case**: kondisi berhenti agar pemanggilan tidak berlangsung terus-menerus.
- **Recursive case**: pemanggilan fungsi yang sama dengan masalah yang lebih kecil.

## Isi Folder
| Berkas | Keterangan |
|---|---|
| `lab_rekursi.cpp` | Program utama Laboratorium Rekursi yang sudah dilengkapi |
| `README.md` | Dokumentasi program dan cara menjalankan |

## Fitur Program
1. **Faktorial dan deret** – menghitung faktorial dan jumlah 1 sampai n.
2. **Pangkat** – menghitung basis pangkat n dengan rekursi.
3. **Palindrom** – memeriksa apakah kata sama jika dibaca dari depan maupun belakang.
4. **Menara Hanoi** – menampilkan urutan pemindahan cakram dari tiang asal ke tiang tujuan.
5. **Pencarian biner** – mencari angka pada larik yang sudah terurut.

## Penjelasan Fungsi Rekursif

| Fungsi | Base case | Recursive case |
|---|---|---|
| `faktorial(n)` | `n <= 1`, hasil 1 | `n * faktorial(n - 1)` |
| `jumlahDeret(n)` | `n == 0`, hasil 0 | `n + jumlahDeret(n - 1)` |
| `pangkat(basis, n)` | `n == 0`, hasil 1 | `basis * pangkat(basis, n - 1)` |
| `palindrom(s, kiri, kanan)` | `kiri >= kanan`, hasil true | Memeriksa bagian tengah setelah kedua huruf ujung cocok |
| `hanoi(n, ...)` | `n == 0`, berhenti | Memindahkan n-1 cakram, memindahkan cakram ke tujuan, lalu memindahkan n-1 cakram |
| `cariBiner(a, kiri, kanan, dicari)` | `kiri > kanan`, hasil -1; nilai tengah cocok, hasil indeks tengah | Melanjutkan pencarian ke separuh kiri atau kanan |

## Cara Menjalankan di VS Code
Pastikan compiler C++ (g++) sudah terpasang dan dapat digunakan melalui terminal.

1. Buka folder tugas ini di Visual Studio Code.
2. Buka file `lab_rekursi.cpp`.
3. Buka Terminal → New Terminal.
4. Jalankan perintah berikut:

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic lab_rekursi.cpp -o lab_rekursi
```

5. Jalankan program:

Windows:
```bash
./lab_rekursi.exe
```

Linux/macOS:
```bash
./lab_rekursi
```

## Contoh Pengujian
- Pilihan 1, masukkan `4`: faktorial menghasilkan `24` dan jumlah deret menghasilkan `10`.
- Pilihan 2, masukkan basis `2` dan pangkat `9`: hasil `512`.
- Pilihan 3, masukkan `kasur`: bukan palindrom. Masukkan `katak`: palindrom.
- Pilihan 4, masukkan `3`: Menara Hanoi menampilkan 7 langkah.
- Pilihan 5, masukkan `27`: ditemukan pada indeks `4`. Masukkan `30`: tidak ditemukan.

## Deklarasi Penggunaan AI
AI yang digunakan:** ChatGPT (OpenAI).
Prompt: "Bantu saya menyelesaikan tugas P12 Rekursi sesuai arahan pada file.
Umpan balik AI: AI membantu melengkapi fungsi `pangkat`, `palindrom`, `hanoi`, dan `cariBiner` dengan base case serta recursive case. Program kemudian perlu dikompilasi dan diuji oleh mahasiswa di VS Code.
