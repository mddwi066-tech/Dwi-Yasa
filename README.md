# Pengurutan Jumlah Pengunjung Harian Perpustakaan Kampus (Selection Sort, C++)

Proyek UAS Individu Algoritma Pemrograman
Program Studi Informatika, Universitas Hindu Negeri I Gusti Bagus Sugriwa Denpasar

| | |
|---|---|
| Nama | I Made Dwi Yasa Saputra |
| NIM | 2615231002 |
| Kelas | IF26B |
| Dosen | I Made Anom Mahartha Dinata, S.Kom., M.Kom. |
| Repositori | https://github.com/mddwi066-tech/Dwi-Yasa |

## Tujuan
Petugas perpustakaan mencatat jumlah pengunjung menurut urutan hari (Senin, Selasa, dst.), bukan menurut jumlahnya, sehingga hari tersepi dan tersibuk harus dicari manual. Program ini melanjutkan rancangan Project UTS menjadi program C++ yang:
1. mengurutkan jumlah pengunjung dari terkecil ke terbesar dengan **Selection Sort**, dengan nama hari tetap berpasangan dengan jumlahnya;
2. menampilkan daftar hari terurut beserta jumlah pengunjungnya;
3. menampilkan **hari tersepi** (posisi pertama) dan **hari tersibuk** (posisi terakhir).

## Alur Program
Kode mengikuti pseudocode dan flowchart UTS (lihat `flowchart_uas.png` dan laporan PDF).

1. **Input dan validasi data**
   - Baca `n` (jumlah hari, 1 sampai 7). Jika di luar batas, tampilkan "Jumlah hari tidak valid" lalu program berhenti.
   - Baca `hari[i]` (tidak boleh kosong) dan `jumlah[i]` (tidak boleh negatif); data tidak valid diminta diisi ulang.
2. **Pengurutan (Selection Sort)**
   - Untuk setiap posisi `i` dari 1 sampai `n - 1`, cari `idxMin` (jumlah terkecil dari posisi `i` sampai `n`).
   - Jika `idxMin != i`, tukar `jumlah` dan `hari` pada posisi `i` dan `idxMin` bersamaan.
3. **Penampilan hasil**
   - Tampilkan daftar terurut (nomor, hari, jumlah), lalu hari tersepi dan hari tersibuk.

## Cara Kompilasi dan Menjalankan
Dibutuhkan compiler C++ (contoh: g++).

```
g++ pengunjung_perpustakaan_persis.cpp -o pengunjung
./pengunjung
```
Di Windows, jalankan dengan `pengunjung.exe`.

## Contoh Input dan Output
```
Masukkan jumlah hari: 6
Hari ke-1: Senin
Jumlah pengunjung: 125
Hari ke-2: Selasa
Jumlah pengunjung: 87
Hari ke-3: Rabu
Jumlah pengunjung: 155
Hari ke-4: Kamis
Jumlah pengunjung: 98
Hari ke-5: Jumat
Jumlah pengunjung: 63
Hari ke-6: Sabtu
Jumlah pengunjung: 40
Daftar pengunjung terurut (terkecil ke terbesar):
1. Sabtu 40
2. Jumat 63
3. Selasa 87
4. Kamis 98
5. Senin 125
6. Rabu 155
Hari tersepi: Sabtu, 40
Hari tersibuk: Rabu, 155
```

Contoh jumlah hari tidak valid:
```
Masukkan jumlah hari: 9
Jumlah hari tidak valid
```

## Hasil Pengujian
| No | Kasus | Input ringkas | Hasil | Status |
|---|---|---|---|---|
| 1 | Normal | n = 6, data acak | Sabtu 40 tersepi, Rabu 155 tersibuk | Lulus |
| 2 | Batas | n = 7, data terbalik | Minggu 20 tersepi, Senin 140 tersibuk | Lulus |
| 3 | Khusus | n = 4, jumlah sama dan 0 | Rabu 0 tersepi, Kamis 80 tersibuk | Lulus |
| 4 | Tambahan | n = 9 | "Jumlah hari tidak valid" | Lulus |

## Perubahan dari UTS
- Algoritma, pseudocode, dan flowchart tidak berubah.
- Kode ditulis dalam satu `main()` dengan tiga tahap berurutan, sesuai pseudocode.
- Ditambahkan `cin.ignore()` di awal perulangan input agar sisa Enter setelah membaca angka tidak terbaca sebagai nama hari kosong.

## Batasan
- Jumlah hari 1 sampai 7; jumlah pengunjung bilangan bulat lebih dari atau sama dengan 0; nama hari tidak kosong.
- Input angka diasumsikan bilangan bulat (huruf atau simbol pada kolom angka belum ditangani).
- Selection Sort tidak stabil: hari berjumlah sama boleh berubah urutan dari urutan input, tetapi daftar tetap terurut naik.

## Isi Repositori
| File | Keterangan |
|---|---|
| `pengunjung_perpustakaan_persis.cpp` | Kode sumber C++ |
| `flowchart_uas.png` | Gambar flowchart (tiga tahap) |
| `2615231002_I_Made_Dwi_Yasa_Saputra_ProjectUAS_Alpro.pdf` | Laporan PDF |
| `PPT_UAS_Alpro_Pengunjung_Perpustakaan_Hijau.pptx` | Slide presentasi |
| `README.md` | Petunjuk penggunaan |

## Sumber Kode dan Penggunaan AI
Kode ditulis berdasarkan pseudocode dan flowchart Project UTS milik sendiri, dengan acuan materi kuliah Algoritma Pemrograman (Edlink). AI (Claude) membantu menerjemahkan pseudocode ke C++, membuat gambar flowchart, serta menyusun laporan dan README. Hasil diperiksa dengan mengompilasi dan menjalankan semua kasus uji, mencocokkan keluaran dengan simulasi manual UTS, serta membandingkan alur dan nama variabel pada kode dengan pseudocode dan flowchart.
