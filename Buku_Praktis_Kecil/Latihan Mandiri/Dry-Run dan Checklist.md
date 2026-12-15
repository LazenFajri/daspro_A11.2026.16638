LEMBAR DRY-RUN MAHASISWA DAN CHECKLIST SEBELUM CODING
Latihan Mandiri (Halaman 43-44)

1. Durasi Lewat Tengah Malam

Checklist Sebelum Coding
1. Apa INPUT program? Jam datang (hh:mm:ss) dan jam pulang (hh:mm:ss).
2. Apa OUTPUT yang diharapkan? Durasi dalam format hh:mm:ss.
3. Variabel apa saja yang diperlukan? hhx, mmx, ssx, hhy, mmy, ssy, waktuX, waktuY, durasi, hh, mm, ss, titik1, titik2.
4. Apa tipe data setiap variabel? int untuk angka waktu, char untuk tanda titik dua.
5. Apa rumus/proses utama? Ubah jam ke detik, kalau waktuY lebih kecil dari waktuX tambah 86400, lalu selisih diubah lagi ke hh:mm:ss.
6. Apakah diperlukan IF? Ya, buat cek lewat tengah malam.
7. Apakah diperlukan LOOP? Tidak.
8. Apakah data berupa kumpulan sehingga memerlukan ARRAY? Tidak.
9. Apakah proses dapat dipisah menjadi PROCEDURE atau FUNCTION? Bisa, tapi di sini cukup di main.

Lembar Dry-Run (contoh: datang 22:30:00, pulang 01:15:30)
Langkah 1: Input jam datang. Sebelum: kosong. Sesudah: hhx=22, mmx=30, ssx=0. Output: tidak ada.
Langkah 2: Input jam pulang. Sebelum: kosong. Sesudah: hhy=1, mmy=15, ssy=30. Output: tidak ada.
Langkah 3: Hitung waktuX. Sebelum: kosong. Sesudah: waktuX=81000. Output: tidak ada.
Langkah 4: Hitung waktuY. Sebelum: kosong. Sesudah: waktuY=4530. Output: tidak ada.
Langkah 5: Cek waktuY < waktuX. Sebelum: 4530 < 81000 (benar). Sesudah: waktuY=90930. Output: tidak ada.
Langkah 6: durasi = waktuY - waktuX. Sebelum: kosong. Sesudah: durasi=9930. Output: tidak ada.
Langkah 7: Cari jam (durasi / 3600). Sebelum: durasi=9930. Sesudah: hh=2, sisa=2730. Output: tidak ada.
Langkah 8: Cari menit dan detik. Sebelum: sisa=2730. Sesudah: mm=45, ss=30. Output: tidak ada.
Langkah 9: Tampilkan durasi. Sebelum: tidak ada. Sesudah: tidak ada. Output: 02:45:30.


2. Urut Tiga Bilangan Menurun

Checklist Sebelum Coding
1. Apa INPUT program? Tiga bilangan a, b, c.
2. Apa OUTPUT yang diharapkan? Tiga bilangan urut dari terbesar ke terkecil.
3. Variabel apa saja yang diperlukan? a, b, c.
4. Apa tipe data setiap variabel? int.
5. Apa rumus/proses utama? Bandingkan a, b, c pakai if else if.
6. Apakah diperlukan IF? Ya, ada 6 kemungkinan urutan.
7. Apakah diperlukan LOOP? Tidak.
8. Apakah data berupa kumpulan sehingga memerlukan ARRAY? Tidak.
9. Apakah proses dapat dipisah menjadi PROCEDURE atau FUNCTION? Bisa, tapi langsung di main juga cukup.

Lembar Dry-Run (contoh: 4 9 2)
Langkah 1: Input a, b, c. Sebelum: kosong. Sesudah: a=4, b=9, c=2. Output: tidak ada.
Langkah 2: Cek a>=b && b>=c. Sebelum: 4>=9 && 9>=2. Sesudah: salah. Output: tidak ada.
Langkah 3: Cek a>=c && c>=b. Sebelum: 4>=2 && 2>=9. Sesudah: salah. Output: tidak ada.
Langkah 4: Cek b>=a && a>=c. Sebelum: 9>=4 && 4>=2. Sesudah: benar. Output: 9 4 2.


3. Kalkulator Modulus

Checklist Sebelum Coding
1. Apa INPUT program? Angka a, operator op, angka b.
2. Apa OUTPUT yang diharapkan? Hasil hitung atau pesan error.
3. Variabel apa saja yang diperlukan? a, b, hasil, op.
4. Apa tipe data setiap variabel? double untuk a, b, hasil; char untuk op.
5. Apa rumus/proses utama? switch-case untuk +, -, *, /, dan %.
6. Apakah diperlukan IF? Ya, untuk cek bagi 0 dan cek bilangan bulat di modulus.
7. Apakah diperlukan LOOP? Tidak.
8. Apakah data berupa kumpulan sehingga memerlukan ARRAY? Tidak.
9. Apakah proses dapat dipisah menjadi PROCEDURE atau FUNCTION? Bisa, tapi masih pendek.

Lembar Dry-Run (contoh: 10 % 3)
Langkah 1: Input a, op, b. Sebelum: kosong. Sesudah: a=10, op=%, b=3. Output: tidak ada.
Langkah 2: Masuk switch case %. Sebelum: op=%. Sesudah: cocok. Output: tidak ada.
Langkah 3: Cek pembagi 0. Sebelum: b=3. Sesudah: salah. Output: tidak ada.
Langkah 4: Cek bilangan bulat. Sebelum: a=10, b=3. Sesudah: bulat semua. Output: tidak ada.
Langkah 5: Hitung 10 % 3. Sebelum: tidak ada. Sesudah: 1. Output: Hasil = 1.


4. Jumlah dan Rata-rata Array

Checklist Sebelum Coding
1. Apa INPUT program? 5 bilangan bulat.
2. Apa OUTPUT yang diharapkan? Jumlah dan rata-rata.
3. Variabel apa saja yang diperlukan? A(5), i, jumlah, rata.
4. Apa tipe data setiap variabel? int untuk A, i, jumlah; double untuk rata.
5. Apa rumus/proses utama? jumlah = jumlah + A ke-i, rata = jumlah / 5.0.
6. Apakah diperlukan IF? Tidak.
7. Apakah diperlukan LOOP? Ya, while i < 5.
8. Apakah data berupa kumpulan sehingga memerlukan ARRAY? Ya, array ukuran 5.
9. Apakah proses dapat dipisah menjadi PROCEDURE atau FUNCTION? Bisa, tapi di soal langsung pakai array di main.

Lembar Dry-Run (contoh: 10 20 30 40 50)
Langkah 1: jumlah=0, i=0. Sebelum: kosong. Sesudah: jumlah=0, i=0. Output: tidak ada.
Langkah 2: Input data ke-1 = 10, tambah jumlah. Sebelum: jumlah=0, i=0. Sesudah: jumlah=10, i=1. Output: tidak ada.
Langkah 3: Input data ke-2 = 20, tambah jumlah. Sebelum: jumlah=10, i=1. Sesudah: jumlah=30, i=2. Output: tidak ada.
Langkah 4: Input data ke-3 = 30, tambah jumlah. Sebelum: jumlah=30, i=2. Sesudah: jumlah=60, i=3. Output: tidak ada.
Langkah 5: Input data ke-4 = 40, tambah jumlah. Sebelum: jumlah=60, i=3. Sesudah: jumlah=100, i=4. Output: tidak ada.
Langkah 6: Input data ke-5 = 50, tambah jumlah. Sebelum: jumlah=100, i=4. Sesudah: jumlah=150, i=5. Output: tidak ada.
Langkah 7: rata = 150 / 5.0. Sebelum: kosong. Sesudah: rata=30. Output: tidak ada.
Langkah 8: Tampilkan hasil. Sebelum: tidak ada. Sesudah: tidak ada. Output: Jumlah = 150, Rata-rata = 30.


5. Jam Paling Awal

Checklist Sebelum Coding
1. Apa INPUT program? 5 data jam (hh mm ss).
2. Apa OUTPUT yang diharapkan? Jam paling awal.
3. Variabel apa saja yang diperlukan? struct JAM, J(5), palingAwal, i, detik, detikAwal.
4. Apa tipe data setiap variabel? struct JAM dan int.
5. Apa rumus/proses utama? Ubah setiap jam ke detik lalu cari yang paling kecil.
6. Apakah diperlukan IF? Ya, cek detik < detikAwal.
7. Apakah diperlukan LOOP? Ya, untuk input 5 jam dan membandingkan.
8. Apakah data berupa kumpulan sehingga memerlukan ARRAY? Ya, array struct JAM ukuran 5.
9. Apakah proses dapat dipisah menjadi PROCEDURE atau FUNCTION? Bisa, misalnya fungsi ubah jam ke detik.

Lembar Dry-Run (contoh: 10 30 0, 8 15 20, 9 0 5, 8 15 10, 12 0 0)
Langkah 1: Set data awal dari jam ke-1. Sebelum: kosong. Sesudah: palingAwal=10:30:0 (37800 detik). Output: tidak ada.
Langkah 2: Bandingkan jam ke-2 = 8:15:20. Sebelum: 29720 < 37800. Sesudah: palingAwal=8:15:20 (29720 detik). Output: tidak ada.
Langkah 3: Bandingkan jam ke-3 = 9:0:5. Sebelum: 32405 < 29720 (salah). Sesudah: tetap 8:15:20. Output: tidak ada.
Langkah 4: Bandingkan jam ke-4 = 8:15:10. Sebelum: 29710 < 29720. Sesudah: palingAwal=8:15:10 (29710 detik). Output: tidak ada.
Langkah 5: Bandingkan jam ke-5 = 12:0:0. Sebelum: 43200 < 29710 (salah). Sesudah: tetap 8:15:10. Output: tidak ada.
Langkah 6: Tampilkan hasil. Sebelum: tidak ada. Sesudah: tidak ada. Output: Jam paling awal = 8:15:10.


6. Input Balok dengan Prosedur

Checklist Sebelum Coding
1. Apa INPUT program? panjang, lebar, tinggi.
2. Apa OUTPUT yang diharapkan? volume dan luas balok.
3. Variabel apa saja yang diperlukan? panjang, lebar, tinggi, volume, luas.
4. Apa tipe data setiap variabel? double.
5. Apa rumus/proses utama? volume = p*l*t, luas = 2*(p*l + p*t + l*t).
6. Apakah diperlukan IF? Tidak.
7. Apakah diperlukan LOOP? Tidak.
8. Apakah data berupa kumpulan sehingga memerlukan ARRAY? Tidak.
9. Apakah proses dapat dipisah menjadi PROCEDURE atau FUNCTION? Ya, pakai prosedur InputBalok, HitungVolume, HitungLuas.

Lembar Dry-Run (contoh: 3 4 5)
Langkah 1: Panggil InputBalok(). Sebelum: kosong. Sesudah: p=3, l=4, t=5. Output: tidak ada.
Langkah 2: Panggil HitungVolume(). Sebelum: kosong. Sesudah: volume=60. Output: tidak ada.
Langkah 3: Panggil HitungLuas(). Sebelum: kosong. Sesudah: luas=94. Output: tidak ada.
Langkah 4: Tampilkan hasil. Sebelum: tidak ada. Sesudah: tidak ada. Output: Volume = 60, Luas = 94.


7. Tampil Balok dengan Prosedur

Checklist Sebelum Coding
1. Apa INPUT program? panjang, lebar, tinggi.
2. Apa OUTPUT yang diharapkan? panjang, lebar, tinggi, volume, dan luas.
3. Variabel apa saja yang diperlukan? panjang, lebar, tinggi, volume, luas.
4. Apa tipe data setiap variabel? double.
5. Apa rumus/proses utama? Sama seperti nomor 6, ditambah tampilkan lewat TampilBalok().
6. Apakah diperlukan IF? Tidak.
7. Apakah diperlukan LOOP? Tidak.
8. Apakah data berupa kumpulan sehingga memerlukan ARRAY? Tidak.
9. Apakah proses dapat dipisah menjadi PROCEDURE atau FUNCTION? Ya, tambah prosedur TampilBalok().

Lembar Dry-Run (contoh: 3 4 5)
Langkah 1: Panggil InputBalok(). Sebelum: kosong. Sesudah: p=3, l=4, t=5. Output: tidak ada.
Langkah 2: Panggil HitungVolume(). Sebelum: kosong. Sesudah: volume=60. Output: tidak ada.
Langkah 3: Panggil HitungLuas(). Sebelum: kosong. Sesudah: luas=94. Output: tidak ada.
Langkah 4: Panggil TampilBalok(). Sebelum: tidak ada. Sesudah: tidak ada. Output: Panjang=3, Lebar=4, Tinggi=5, Volume=60, Luas=94.


8. Function IsKubus(p, l, t)

Checklist Sebelum Coding
1. Apa INPUT program? panjang, lebar, tinggi.
2. Apa OUTPUT yang diharapkan? Ini kubus atau Bukan kubus.
3. Variabel apa saja yang diperlukan? panjang, lebar, tinggi.
4. Apa tipe data setiap variabel? double, nilai balik fungsi bool.
5. Apa rumus/proses utama? Cek apakah p == l dan l == t.
6. Apakah diperlukan IF? Ya, untuk menentukan tulisan output.
7. Apakah diperlukan LOOP? Tidak.
8. Apakah data berupa kumpulan sehingga memerlukan ARRAY? Tidak.
9. Apakah proses dapat dipisah menjadi PROCEDURE atau FUNCTION? Ya, pakai fungsi IsKubus(p, l, t).

Lembar Dry-Run (contoh: 5 5 5)
Langkah 1: Input p, l, t. Sebelum: kosong. Sesudah: p=5, l=5, t=5. Output: tidak ada.
Langkah 2: Panggil IsKubus(5, 5, 5). Sebelum: 5==5 && 5==5. Sesudah: return true. Output: tidak ada.
Langkah 3: Cek if hasil fungsi. Sebelum: true. Sesudah: masuk blok if. Output: Ini kubus.


9. Volume Dua Balok

Checklist Sebelum Coding
1. Apa INPUT program? p1, l1, t1 dan p2, l2, t2.
2. Apa OUTPUT yang diharapkan? Volume balok 1 dan volume balok 2.
3. Variabel apa saja yang diperlukan? p1, l1, t1, vol1, p2, l2, t2, vol2.
4. Apa tipe data setiap variabel? double.
5. Apa rumus/proses utama? Panggil fungsi VolumeBalok(p, l, t) dua kali.
6. Apakah diperlukan IF? Tidak.
7. Apakah diperlukan LOOP? Tidak.
8. Apakah data berupa kumpulan sehingga memerlukan ARRAY? Tidak.
9. Apakah proses dapat dipisah menjadi PROCEDURE atau FUNCTION? Ya, pakai fungsi VolumeBalok(p, l, t).

Lembar Dry-Run (contoh: balok 1 = 2 3 4, balok 2 = 5 6 7)
Langkah 1: Input balok 1. Sebelum: kosong. Sesudah: p1=2, l1=3, t1=4. Output: tidak ada.
Langkah 2: vol1 = VolumeBalok(2, 3, 4). Sebelum: kosong. Sesudah: vol1=24. Output: tidak ada.
Langkah 3: Input balok 2. Sebelum: kosong. Sesudah: p2=5, l2=6, t2=7. Output: tidak ada.
Langkah 4: vol2 = VolumeBalok(5, 6, 7). Sebelum: kosong. Sesudah: vol2=210. Output: tidak ada.
Langkah 5: Tampilkan vol1 dan vol2. Sebelum: tidak ada. Sesudah: tidak ada. Output: Volume balok 1 = 24, Volume balok 2 = 210.
