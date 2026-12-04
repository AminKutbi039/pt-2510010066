# Rancangan Top-Down: Kas Kelas

Contoh rancangan yang sudah diubah dari tema Kasir Kantin Kampus menjadi
**Kas Kelas**, mengikuti Format Rancangan Top-Down (03_Modul). Rancangan
ini ditulis sebelum program `kas_kelas_tahap1.cpp` dibuat; kode program
mengikuti keputusan yang sudah ditetapkan di sini.

## 1. Masalah dan pengguna

Bendahara kelas mencatat pembayaran kas dari setiap anggota kelas.
Setiap anggota memiliki kewajiban membayar kas sebesar Rp5.000.
Pembayaran dapat dilakukan sekaligus atau dicicil. Bendahara dapat
melihat daftar anggota, mencatat pembayaran, dan melihat rekap jumlah
kas yang sudah terkumpul serta anggota yang sudah atau belum lunas.

Pengguna: satu bendahara kelas, menggunakan satu komputer melalui
terminal.

## 2. Data yang disimpan (larik sejajar, indeks yang sama = satu anggota)

  ----------------------------------------------------------------------------------
  Larik/Variabel               Tipe              Isi               Berubah selama
                                                                   program?
  ---------------------------- ----------------- ----------------- -----------------
  `nama[MAKS_ANGGOTA]`         `string`          nama anggota      tidak
                                                 kelas             

  `bayar[MAKS_ANGGOTA]`        `int`             jumlah pembayaran ya, bertambah
                                                 kas yang sudah    saat membayar
                                                 dibayar anggota   
                                                 (rupiah)          

  `pembayaran[MAKS_ANGGOTA]`   `int`             jumlah pembayaran ya, bertambah
                                                 anggota pada      saat transaksi
                                                 transaksi saat    berlangsung
                                                 ini               

  `jumlah_anggota`             `int`             banyaknya anggota tidak
                                                 yang terdaftar    

  `KAS_MINGGUAN`               `const int`       kewajiban kas     tidak
                                                 setiap anggota,   
                                                 yaitu Rp5.000     
  ----------------------------------------------------------------------------------

Keterangan: `MAKS_ANGGOTA` adalah kapasitas maksimum larik, misalnya 10
anggota. Nama anggota dapat diganti sesuai daftar anggota kelas.

## 3. Bagan hierarki

``` text
main
 |- bacaBulat
 |- tampilkanAnggota
 |- catatPembayaran
 |    |- tampilkanAnggota
 |    |- bacaBulat
 |    |- cetakBukti
 |- cetakRekap
      |- indeksPembayaranTerbesar
```

## 4. Tabel fungsi

  ---------------------------------------------------------------------------------------------------------
  Fungsi                                      Tugas (satu     Parameter      Mengembalikan   Tahap
                                              kalimat)                                       
  ------------------------------------------- --------------- -------------- --------------- --------------
  `main`                                      Menampilkan     \-             `int` (kode     1
                                              menu utama                     keluar 0)       
                                              berulang: lihat                                
                                              anggota, catat                                 
                                              pembayaran,                                    
                                              rekap kas, dan                                 
                                              selesai                                        

  `bacaBulat(label, bawah, atas)`             Membaca         label, batas   `int` yang sah  2
                                              bilangan bulat  bawah, batas                   
                                              dalam rentang   atas                           
                                              yang ditentukan                                
                                              sampai input                                   
                                              sah                                            

  `tampilkanAnggota(nama, bayar, jumlah)`     Menampilkan     larik nama,    `void`          2
                                              daftar anggota, larik                          
                                              jumlah kas yang pembayaran,                    
                                              sudah dibayar,  jumlah; hanya                  
                                              dan status      dibaca                         
                                              pembayaran      (`const`)                      

  `catatPembayaran(nama, bayar, jumlah)`      Mencatat        larik nama dan `void`          3
                                              pembayaran kas  jumlah; larik                  
                                              dari anggota    `bayar` diubah                 
                                              dan menambahkan                                
                                              jumlahnya ke                                   
                                              catatan                                        
                                              pembayaran                                     
                                              anggota                                        

  `cetakBukti(nama, pembayaran, jumlah)`      Mencetak        larik nama,    `int` total     3
                                              rincian         larik          pembayaran      
                                              pembayaran pada pembayaran,                    
                                              transaksi saat  jumlah; hanya                  
                                              ini dan total   dibaca                         
                                              pembayaran      (`const`)                      

  `cetakRekap(nama, bayar, jumlah)`           Menampilkan     larik nama,    `void`          2
                                              pembayaran      larik                          
                                              setiap anggota, pembayaran,                    
                                              total kas       jumlah; hanya                  
                                              terkumpul,      dibaca                         
                                              jumlah anggota  (`const`)                      
                                              lunas/belum                                    
                                              lunas, dan                                     
                                              pembayaran                                     
                                              terbesar                                       

  `indeksPembayaranTerbesar(bayar, jumlah)`   Mengembalikan   larik          `int` indeks    2
                                              indeks anggota  pembayaran dan anggota         
                                              dengan jumlah   jumlah; hanya                  
                                              pembayaran      dibaca                         
                                              terbesar        (`const`)                      
  ---------------------------------------------------------------------------------------------------------

## 5. Rencana tahap

1.  **Tahap 1 (kerangka):** `main` lengkap, semua fungsi lain masih
    berupa stub. Program dapat dibangun dan dijalankan, serta menu utama
    dapat dipilih.
2.  **Tahap 2:** Mengisi fungsi `bacaBulat`, `tampilkanAnggota`,
    `cetakRekap`, dan `indeksPembayaranTerbesar`. Menu 1 dan 3 sudah
    dapat digunakan untuk menampilkan data dan rekap.
3.  **Tahap 3:** Mengisi fungsi `catatPembayaran` dan `cetakBukti`.
    Semua menu dapat digunakan untuk mencatat pembayaran dan menampilkan
    bukti pembayaran.

## 6. Uji yang direncanakan

-   Andi membayar Rp5.000: pembayaran Andi tercatat Rp5.000 dan
    statusnya **Lunas**.
-   Budi membayar Rp2.000, kemudian membayar Rp3.000: total pembayaran
    Budi menjadi Rp5.000 dan statusnya **Lunas**.
-   Anggota yang sudah membayar Rp5.000 mencoba membayar lagi:
    pembayaran tambahan ditolak karena kewajibannya sudah lunas.
-   Anggota membayar sebagian, misalnya Rp2.000: statusnya tetap **Belum
    Lunas** sampai total pembayaran mencapai Rp5.000.
-   Ketik `abc` saat diminta memasukkan nomor anggota atau jumlah
    pembayaran: input ditolak dan program meminta masukan ulang.
-   Rekap menampilkan jumlah pembayaran setiap anggota, total kas yang
    terkumpul, jumlah anggota lunas dan belum lunas, serta anggota
    dengan pembayaran terbesar.
-   Pilih menu `0`: program selesai.
