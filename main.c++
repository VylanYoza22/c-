/*
 * ============================================================
 *  UAS ALGORITMA - ICT 063 (Kalbis University)
 *  Nama  : Vylan Yoza Sinaga
 *  Kelas : 01PAIF
 *  NIM   : 2026106770
 * ------------------------------------------------------------
 *  Satu program berisi praktik dari Modul 8 s.d. Modul 14:
 *   Modul 8 : Percabangan (if, nested if, switch..case)
 *   Modul 9 : Perulangan (for, while, do..while)
 *   Modul 10 : do..while, break, continue, nested loop
 *   Modul 11 : Array 1 Dimensi
 *   Modul 12 : Array 2 Dimensi
 *   Modul 13 : Pemrograman modular (fungsi & prosedur)
 *   Modul 14 : Fungsi dengan parameter, overload, rekursi, dll.
 *
 *  Compile : g++ uas_algoritma.cpp -o uas_algoritma
 *  Jalankan: ./uas_algoritma   (Windows: uas_algoritma.exe)
 * ============================================================
 */

#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <cstring>
#include <cctype>
#include <cstdlib>
#include <limits>
using namespace std;

// ============================================================
//  VARIABEL GLOBAL (Modul 13)
// ============================================================
int T = 0;                      // variabel global

// ============================================================
//  PROTOTYPE FUNGSI (Modul 13 & 14)
//  Fungsi di bawah ini didefinisikan SETELAH main()
// ============================================================
int  Kali(int X, int Y);        // Modul 14 - prototype
void Tulis(int S);              // Modul 14 - prototype
int  hitung(int C, int D);      // Modul 13 - saling memanggil
int  tambah(int X, int Y);      // Modul 13 - saling memanggil

// ============================================================
//  FUNGSI BANTU (input aman & tampilan)
// ============================================================
void garis(char c = '=', int n = 60) {          // parameter default
    cout << string(n, c) << "\n";
}

void bersihkanBaris() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int bacaInt(const string& pesan) {
    int x;
    cout << pesan;
    while (!(cin >> x)) {
        if (cin.eof()) exit(0);
        cin.clear();
        bersihkanBaris();
        cout << "Input tidak valid, ulangi: ";
    }
    bersihkanBaris();
    return x;
}

double bacaDouble(const string& pesan) {
    double x;
    cout << pesan;
    while (!(cin >> x)) {
        if (cin.eof()) exit(0);
        cin.clear();
        bersihkanBaris();
        cout << "Input tidak valid, ulangi: ";
    }
    bersihkanBaris();
    return x;
}

char bacaChar(const string& pesan) {
    char c;
    cout << pesan;
    while (!(cin >> c)) {
        if (cin.eof()) exit(0);
        cin.clear();
        bersihkanBaris();
    }
    bersihkanBaris();
    return c;
}

void judul(const string& teks) {
    cout << "\n";
    garis('-');
    cout << " " << teks << "\n";
    garis('-');
}

// Cetak array 1D (dipakai Modul 11 & 14)
void cetakArray(const int a[], int n) {
    for (int i = 0; i < n; i++) cout << setw(4) << a[i];
    cout << "\n";
}

// Cetak matriks 2D (overload untuk int dan char, kolom = 5)
void cetakMatrik(const int M[][5], int baris) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < 5; j++) cout << setw(4) << M[i][j];
        cout << "\n";
    }
}
void cetakMatrik(const char M[][5], int baris) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < 5; j++) cout << setw(3) << M[i][j];
        cout << "\n";
    }
}

// ============================================================
//  MODUL 8 - PERCABANGAN (if, nested if, switch..case)
// ============================================================

// 8.1  Diskon toko (if)
void m8_diskon() {
    judul("8.1 Diskon Toko (if)");
    double total = bacaDouble("Masukkan total belanja (Rp) : ");
    double bayar = total;
    if (total > 100) {
        bayar = total - (total * 0.10);
        cout << "Selamat, Anda mendapat diskon 10%\n";
    } else {
        cout << "Maaf, belum mendapat diskon\n";
    }
    cout << fixed << setprecision(2);
    cout << "Total yang harus dibayar : Rp " << bayar << "\n";
    cout.unsetf(ios::fixed);
}

// 8.2  Konversi nilai angka ke huruf (nested if)
void m8_nilaiHuruf() {
    judul("8.2 Nilai Angka ke Nilai Huruf (nested if)");
    int nilai = bacaInt("Masukkan nilai (0-100) : ");
    char indeks = '-';

    if (nilai >= 0) {                   // nested if: cek rentang dulu
        if (nilai <= 100) {
            if (nilai >= 80)      indeks = 'A';
            else if (nilai >= 70) indeks = 'B';
            else if (nilai >= 60) indeks = 'C';
            else if (nilai >= 40) indeks = 'D';
            else                  indeks = 'E';
            cout << "Nilai huruf : " << indeks << "\n";
        } else {
            cout << "Nilai tidak boleh lebih dari 100\n";
        }
    } else {
        cout << "Nilai tidak boleh kurang dari 0\n";
    }
}

// 8.3  Angka 1-12 menjadi nama bulan (switch..case)
void m8_bulan() {
    judul("8.3 Nama Bulan (switch..case)");
    int n = bacaInt("Masukkan angka 1-12 : ");
    switch (n) {
        case 1:  cout << "Januari\n";   break;
        case 2:  cout << "Februari\n";  break;
        case 3:  cout << "Maret\n";     break;
        case 4:  cout << "April\n";     break;
        case 5:  cout << "Mei\n";       break;
        case 6:  cout << "Juni\n";      break;
        case 7:  cout << "Juli\n";      break;
        case 8:  cout << "Agustus\n";   break;
        case 9:  cout << "September\n"; break;
        case 10: cout << "Oktober\n";   break;
        case 11: cout << "November\n";  break;
        case 12: cout << "Desember\n";  break;
        default: cout << "Data salah\n";
    }
}

// Harga susu dengan switch..case (switch bersarang)
// ukuran: 1 = Kecil, 2 = Sedang, 3 = Besar
int hargaSusuSwitch(char jenis, int ukuran) {
    switch (jenis) {
        case 'S':
            switch (ukuran) {
                case 1: return 15000;
                case 2: return 20000;
                case 3: return 25000;
            }
            break;
        case 'K':
            switch (ukuran) {
                case 1: return 13500;
                case 2: return 17500;
                case 3: return 20000;
            }
            break;
        case 'O':
            switch (ukuran) {
                case 1: return 15000;
                case 2: return 18500;
                case 3: return 22000;
            }
            break;
    }
    return -1;                          // kode tidak valid
}

// Harga susu yang sama, tapi dengan if..then..else
int hargaSusuIf(char jenis, int ukuran) {
    if (jenis == 'S') {
        if (ukuran == 1)      return 15000;
        else if (ukuran == 2) return 20000;
        else if (ukuran == 3) return 25000;
    } else if (jenis == 'K') {
        if (ukuran == 1)      return 13500;
        else if (ukuran == 2) return 17500;
        else if (ukuran == 3) return 20000;
    } else if (jenis == 'O') {
        if (ukuran == 1)      return 15000;
        else if (ukuran == 2) return 18500;
        else if (ukuran == 3) return 22000;
    }
    return -1;
}

// 8.4 / 1.5  Toko Aneka Susu (pakaiSwitch = true -> switch, false -> if)
void m8_susu(bool pakaiSwitch) {
    judul(pakaiSwitch ? "8.4 Toko Aneka Susu (switch..case)"
                      : "8.5 Toko Aneka Susu (if..then..else)");
    cout << "TOKO ANEKA SUSU\n---------------\n";
    cout << "A. Susu Sapi (S)\n   1. Ukuran Kecil\n   2. Ukuran Sedang\n   3. Ukuran Besar\n";
    cout << "B. Susu Kambing (K)\n   1. Ukuran Kecil\n   2. Ukuran Sedang\n   3. Ukuran Besar\n";
    cout << "C. Susu Onta (O)\n   1. Ukuran Kecil\n   2. Ukuran Sedang\n   3. Ukuran Besar\n\n";

    char jenis  = (char)toupper(bacaChar("Masukkan Jenis Susu (S/K/O) : "));
    int  ukuran = bacaInt("Masukkan Ukuran Kaleng (1/2/3) : ");

    int harga = pakaiSwitch ? hargaSusuSwitch(jenis, ukuran)
                            : hargaSusuIf(jenis, ukuran);
    if (harga < 0) {
        cout << "Kode jenis atau ukuran salah!\n";
        return;
    }
    cout << "Harga Satuan Barang Rp. " << harga << "\n";
    int jumlah = bacaInt("Jumlah Yang dibeli : ");
    cout << "Harga Yang Harus dibayar Sebesar Rp. " << (long long)harga * jumlah << "\n";
}

void modul8() {
    int p;
    do {
        judul("MODUL 8 - PERCABANGAN");
        cout << " 1. Diskon toko (if)\n"
             << " 2. Nilai angka ke huruf (nested if)\n"
             << " 3. Nama bulan (switch..case)\n"
             << " 4. Toko aneka susu (switch..case)\n"
             << " 5. Toko aneka susu (if..then..else)\n"
             << " 0. Kembali\n";
        p = bacaInt("Pilih : ");
        switch (p) {
            case 1: m8_diskon();       break;
            case 2: m8_nilaiHuruf();   break;
            case 3: m8_bulan();        break;
            case 4: m8_susu(true);     break;
            case 5: m8_susu(false);    break;
            case 0: break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (p != 0);
}

// ============================================================
//  MODUL 9 - PERULANGAN (for, while, do..while)
// ============================================================

// 9.1  Perbandingan ketiga jenis loop
void m9_perbandingan() {
    judul("9.1 Perbandingan Loop for, while, do..while");

    cout << "[ Loop for ]\n";
    for (int I = 1; I <= 5; I = I + 1) {
        cout << "Jakarta\n";
    }
    cout << "Bandung\n\n";

    cout << "[ Loop while ]\n";
    int I = 1;
    while (I <= 5) {
        cout << "Jakarta\n";
        I = I + 1;
    }
    cout << "Bandung\n\n";

    cout << "[ Loop do..while ]\n";
    I = 1;
    do {
        cout << "Jakarta\n";
        I = I + 1;
    } while (I <= 5);
    cout << "Bandung\n";
}

// 9.2  Latihan: bilangan 1-10, genap 1-10, kelipatan 3
void m9_latihan() {
    judul("9.2 Latihan Loop");

    cout << "1. Bilangan 1 sampai 10 menaik (for)\n   ";
    for (int i = 1; i <= 10; i++) cout << i << " ";
    cout << "\n\n";

    cout << "2. Bilangan genap 1 sampai 10 (while)\n   ";
    int i = 1;
    while (i <= 10) {
        if (i % 2 == 0) cout << i << " ";
        i++;
    }
    cout << "\n\n";

    cout << "3. Bilangan 6 9 12 ... 30 (do..while)\n   ";
    int k = 6;
    do {
        cout << k << " ";
        k += 3;
    } while (k <= 30);
    cout << "\n";
}

void modul9() {
    int p;
    do {
        judul("MODUL 9 - PERULANGAN (for, while, do..while)");
        cout << " 1. Perbandingan for / while / do..while\n"
             << " 2. Latihan bilangan (menaik, genap, kelipatan 3)\n"
             << " 0. Kembali\n";
        p = bacaInt("Pilih : ");
        switch (p) {
            case 1: m9_perbandingan(); break;
            case 2: m9_latihan();      break;
            case 0: break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (p != 0);
}

// ============================================================
//  MODUL 10 - do..while, break, continue, nested loop
// ============================================================

// 10.1  Pola bilangan dengan for
void m10_pola() {
    judul("10.1 Latihan Loop for (pola bilangan)");

    cout << "a. ";
    for (int i = 2; i <= 10; i += 2) cout << i << " ";
    cout << "\n";

    cout << "b.\n";
    for (int i = 1; i <= 10; i += 3) cout << "   " << i << "\n";

    cout << "c. ";
    for (int i = 2; i <= 32; i *= 2) cout << i << " ";
    cout << "\n";
}

// 10.2  Listing dari flowchart (N=10, I=1, X=5)
void m10_flowchart() {
    judul("10.2 Listing dari Flowchart (while & do..while)");

    cout << "Versi while:\n";
    int N = 10, I = 1, X = 5;
    while (I <= 5) {
        N = N + X;
        X = X + 2;
        cout << "  I=" << I << "  N=" << N << "\n";
        I = I + 1;
    }

    cout << "Versi do..while (hasil sama):\n";
    N = 10; I = 1; X = 5;
    do {
        N = N + X;
        X = X + 2;
        cout << "  I=" << I << "  N=" << N << "\n";
        I = I + 1;
    } while (I <= 5);
}

// 10.3  Kasus break: input maks 10 bilangan, berhenti jika total > 1000
void m10_break() {
    judul("10.3 Perintah break (total > 1000 berhenti)");
    int total = 0;
    for (int i = 1; i <= 10; i++) {
        int x = bacaInt("Bilangan ke-" + to_string(i) + " : ");
        total += x;
        if (total > 1000) {
            cout << "Total sudah lebih dari 1000, input dihentikan.\n";
            break;
        }
    }
    cout << "Total = " << total << "\n";
}

// 10.4  Kasus continue: ambil 5 nilai pertama yang >= 60
void m10_continue() {
    judul("10.4 Perintah continue (5 nilai pertama >= 60)");
    int hasil[5];
    int jumlah = 0;
    while (jumlah < 5) {
        int nilai = bacaInt("Masukkan nilai : ");
        if (nilai < 60) continue;       // lewati nilai < 60
        hasil[jumlah] = nilai;
        jumlah++;
    }
    cout << "Nilai yang diambil :";
    for (int i = 0; i < 5; i++) cout << " " << hasil[i];
    cout << "\n";
}

// 10.5  Nested loop
void m10_nested() {
    judul("10.5 Nested Loop");

    cout << "a.\n";
    for (int i = 1; i <= 2; i++) {
        for (int j = 1; j <= 5; j++) cout << setw(3) << i * j;
        cout << "\n";
    }

    cout << "b.\n";
    for (int i = 1; i <= 2; i++) {
        for (int j = 1; j <= 3; j++) cout << setw(3) << i;
        cout << "\n";
    }

    cout << "c. Nested while (3 x 5) -> blok dijalankan ";
    int banyak = 0, i = 1;
    while (i <= 3) {
        int j = 1;
        while (j <= 5) {
            banyak++;
            j++;
        }
        i++;
    }
    cout << banyak << " kali\n";
}

void modul10() {
    int p;
    do {
        judul("MODUL 10 - do..while, break, continue, nested loop");
        cout << " 1. Pola bilangan dengan for\n"
             << " 2. Listing dari flowchart (while & do..while)\n"
             << " 3. Perintah break\n"
             << " 4. Perintah continue\n"
             << " 5. Nested loop\n"
             << " 0. Kembali\n";
        p = bacaInt("Pilih : ");
        switch (p) {
            case 1: m10_pola();      break;
            case 2: m10_flowchart(); break;
            case 3: m10_break();     break;
            case 4: m10_continue();  break;
            case 5: m10_nested();    break;
            case 0: break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (p != 0);
}

// ============================================================
//  MODUL 11 - ARRAY 1 DIMENSI
// ============================================================

// 11.1  Input array numerik lewat keyboard, lalu cetak
void m11_inputCetak() {
    judul("11.1 Input & Cetak Array 1D (numerik)");
    int A[11];
    int n = bacaInt("Jumlah elemen (1-11) : ");
    if (n < 1 || n > 11) {
        cout << "Jumlah elemen di luar batas array!\n";
        return;
    }
    for (int i = 0; i < n; i++) {
        A[i] = bacaInt("A[" + to_string(i) + "] = ");
    }
    cout << "Isi array :";
    cetakArray(A, n);
}

// 11.2  Array karakter dan string
void m11_karakterString() {
    judul("11.2 Array 1D Tipe Character & String");

    char A[5] = {'A', 'B', 'C'};        // sisanya otomatis '\0'
    cout << "char A[5] = {'A','B','C'}  ->  ";
    for (int i = 0; i < 5; i++) {
        if (A[i] == '\0') cout << "\\0 ";
        else              cout << A[i] << " ";
    }
    cout << "\n";

    char kota[10];
    strcpy(kota, "Jakarta");
    int n = (int)strlen(kota);
    cout << "String \"" << kota << "\" panjangnya " << n << " karakter : ";
    for (int i = 0; i <= n - 1; i++) cout << kota[i];
    cout << "\n";

    char S[10];
    cout << "Ketik satu kata (maks 9 huruf) : ";
    cin >> setw(10) >> S;
    bersihkanBaris();
    cout << "Anda mengetik \"" << S << "\", panjang = " << strlen(S) << "\n";
}

// 11.3  Menyalin isi array
void m11_salin() {
    judul("11.3 Menyalin Isi Antar Array 1D");

    char A[6] = {'A', 'B', 'C', 'D', 'E', 'F'};
    char B[6];
    for (int i = 0; i < 6; i++) B[i] = A[i];
    cout << "Salin biasa     : ";
    for (int i = 0; i < 6; i++) cout << B[i] << " ";
    cout << "\n";

    int X[6] = {12, 14, 16, 18, 20, 24};
    int Y[6];
    int i = 0;
    while (i < 6) {
        Y[5 - i] = X[i];                // disalin dalam urutan terbalik
        i++;
    }
    cout << "Array asal      :"; cetakArray(X, 6);
    cout << "Salin terbalik  :"; cetakArray(Y, 6);
}

// 11.4  Mengisi array dengan pola tertentu
void m11_pola() {
    judul("11.4 Mengisi Array 1D dengan Pola");

    int A[11] = {0};
    for (int i = 0; i <= 10; i += 2) A[i] = 17;
    cout << "a. i=0..10 loncat 2 diisi 17 :"; cetakArray(A, 11);

    for (int i = 10; i >= 0; i--) A[i] = 17;
    cout << "b. i=10..0 mundur diisi 17   :"; cetakArray(A, 11);

    int B[6];
    for (int i = 0; i < 6; i++) B[i] = 5 + 3 * i;
    cout << "c. Pola 5 8 11 ...           :"; cetakArray(B, 6);

    int C[3];
    for (int i = 0; i < 3; i++) C[i] = 2 + 4 * i;
    cout << "d. Pola 2 6 10               :"; cetakArray(C, 3);

    int D[5];
    D[0] = 2;
    for (int i = 1; i < 5; i++) D[i] = D[i - 1] * 2;
    cout << "e. Pola 2 4 8 16 32          :"; cetakArray(D, 5);

    char S[10];                         // A _ B _ C _ D _ E
    for (int i = 0; i < 9; i++) {
        if (i % 2 == 0) S[i] = (char)('A' + i / 2);
        else            S[i] = '_';
    }
    S[9] = '\0';
    cout << "f. Array S (10 elemen)       : ";
    for (int i = 0; i < 9; i++) cout << S[i] << " ";
    cout << "\n";

    char U[8];                          // 1 _ 2 _ 3 _ 4
    for (int i = 0; i < 7; i++) {
        if (i % 2 == 0) U[i] = (char)('1' + i / 2);
        else            U[i] = '_';
    }
    U[7] = '\0';
    cout << "g. Pola angka dan garis      : ";
    for (int i = 0; i < 7; i++) cout << U[i] << " ";
    cout << "\n";
}

void modul11() {
    int p;
    do {
        judul("MODUL 11 - ARRAY 1 DIMENSI");
        cout << " 1. Input & cetak array numerik\n"
             << " 2. Array character & string\n"
             << " 3. Menyalin isi array\n"
             << " 4. Mengisi array dengan pola\n"
             << " 0. Kembali\n";
        p = bacaInt("Pilih : ");
        switch (p) {
            case 1: m11_inputCetak();      break;
            case 2: m11_karakterString();  break;
            case 3: m11_salin();           break;
            case 4: m11_pola();            break;
            case 0: break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (p != 0);
}

// ============================================================
//  MODUL 12 - ARRAY 2 DIMENSI
// ============================================================

// 12.1  Mengisi matriks karakter lewat keyboard, lalu cetak
void m12_isiCetak() {
    judul("12.1 Mengisi Array 2D lewat Keyboard (char 3x5)");
    char A[3][5];
    int mode = bacaInt("Urutan input (1 = per baris, 2 = per kolom) : ");
    cout << "Masukkan 15 huruf (pisahkan dengan spasi/enter) :\n";
    if (mode == 2) {
        for (int j = 0; j < 5; j++)
            for (int i = 0; i < 3; i++) cin >> A[i][j];
    } else {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 5; j++) cin >> A[i][j];
    }
    bersihkanBaris();
    cout << "Isi matriks :\n";
    cetakMatrik(A, 3);
}

// 12.2  Mengisi sebagian elemen array 2D
void m12_pengisian() {
    judul("12.2 Mengisi Elemen Array 2D");

    int A[3][5] = {0};
    A[1][2] = 17;
    cout << "a. Hanya A[1][2] = 17 :\n";
    cetakMatrik(A, 3);

    int B[3][5] = {0};
    for (int j = 0; j <= 4; j++) B[0][j] = 10;
    cout << "b. Baris 0 diisi 10 :\n";
    cetakMatrik(B, 3);

    char C[3][5] = {};
    char x = 'A';
    for (int j = 0; j <= 4; j++) {
        C[0][j] = x;
        x = x + 1;
    }
    for (int i = 1; i < 3; i++)
        for (int j = 0; j < 5; j++) C[i][j] = '.';
    cout << "c. Baris 0 diisi A B C D E (sisanya '.') :\n";
    cetakMatrik(C, 3);

    int D[2][3] = {5, 12, 7, 10};       // sisanya otomatis 0
    cout << "d. int D[2][3] = {5,12,7,10} :\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) cout << setw(4) << D[i][j];
        cout << "\n";
    }
}

// 12.3  Menyalin antar array 2D, transpose, dan ke array 1D
void m12_salin() {
    judul("12.3 Menyalin Isi Array 2D");

    char A[3][5] = {{'A','B','C','D','E'},
                    {'F','G','H','I','J'},
                    {'K','L','M','N','O'}};
    cout << "Array A[3][5] :\n";
    cetakMatrik(A, 3);

    char B[3][5];
    for (int i = 0; i <= 2; i++)
        for (int j = 0; j <= 4; j++) B[i][j] = A[i][j];
    cout << "\nSalinan ke B[3][5] :\n";
    cetakMatrik(B, 3);

    char Bt[5][3];                      // transpose: baris <-> kolom
    for (int i = 0; i <= 2; i++)
        for (int j = 0; j <= 4; j++) Bt[j][i] = A[i][j];
    cout << "\nTranspose ke B[5][3] :\n";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 3; j++) cout << setw(3) << Bt[i][j];
        cout << "\n";
    }

    char B1[15];                        // ke array 1D
    for (int i = 0; i <= 2; i++)
        for (int j = 0; j <= 4; j++) {
            int N = i * 5 + j;
            B1[N] = A[i][j];
        }
    cout << "\nSalinan ke array 1D B[15] :\n";
    for (int n = 0; n < 15; n++) cout << setw(3) << B1[n];
    cout << "\n";
}

// 12.4  Nilai maksimum, total, dan penjumlahan dua matriks
void m12_hitung() {
    judul("12.4 Maksimum, Total, dan Penjumlahan Array 2D");

    int A[3][5] = {{15, 12,  5, 17, 20},
                   { 8, 25, 22, 14,  2},
                   {11, 15, 16, 25, 22}};
    cout << "Matriks A :\n";
    cetakMatrik(A, 3);

    int mx = A[0][0], bMax = 0, kMax = 0;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 5; j++)
            if (A[i][j] > mx) {
                mx = A[i][j];
                bMax = i; kMax = j;
            }
    cout << "Nilai maksimum = " << mx
         << " (pertama kali di A[" << bMax << "][" << kMax << "])\n";

    int tot = 0;
    for (int i = 0; i <= 2; i++) {
        int totBaris = 0;
        for (int j = 0; j <= 4; j++) {
            tot += A[i][j];
            totBaris += A[i][j];
        }
        cout << "Total baris " << i << " = " << totBaris << "\n";
    }
    cout << "Total seluruh elemen = " << tot << "\n";

    int B[3][5], C[3][5];
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 5; j++) B[i][j] = A[i][j];
    for (int i = 0; i <= 2; i++)
        for (int j = 0; j <= 4; j++) C[i][j] = A[i][j] + B[i][j];
    cout << "\nC = A + B (ukuran kedua matriks harus sama) :\n";
    cetakMatrik(C, 3);
}

// 12.5  Contoh program: fungsi dengan parameter array 2D
void printArray(int a[][3]) {
    for (int i = 0; i <= 1; i++) {
        for (int j = 0; j <= 2; j++) cout << a[i][j];
        cout << "\n";
    }
}

void m12_printArray() {
    judul("12.5 Inisialisasi Sebagian & Fungsi printArray");
    int matrik1[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int matrik2[2][3] = {{1, 2, 3}, {4, 5}};
    int matrik3[2][3] = {{1, 2}, {4}};
    cout << "matrik1 :\n"; printArray(matrik1);
    cout << "matrik2 :\n"; printArray(matrik2);
    cout << "matrik3 :\n"; printArray(matrik3);
}

// 12.6  Latihan: array 1D ke array 2D
void m12_satuKeDua() {
    judul("12.6 Array 1D ke Array 2D (N = j*3 + i)");
    char A[15];
    for (int n = 0; n < 15; n++) A[n] = (char)('A' + n);
    cout << "A[15] :";
    for (int n = 0; n < 15; n++) cout << setw(3) << A[n];
    cout << "\n\n";

    char B[3][5];
    for (int j = 0; j <= 4; j++)
        for (int i = 0; i <= 2; i++) {
            int N = j * 3 + i;
            B[i][j] = A[N];
        }
    cout << "Hasil B[3][5] :\n";
    cetakMatrik(B, 3);
}

void modul12() {
    int p;
    do {
        judul("MODUL 12 - ARRAY 2 DIMENSI");
        cout << " 1. Isi matriks lewat keyboard & cetak\n"
             << " 2. Mengisi elemen array 2D\n"
             << " 3. Menyalin array 2D (salin, transpose, ke 1D)\n"
             << " 4. Maksimum, total, penjumlahan matriks\n"
             << " 5. Fungsi printArray (inisialisasi sebagian)\n"
             << " 6. Array 1D ke array 2D\n"
             << " 0. Kembali\n";
        p = bacaInt("Pilih : ");
        switch (p) {
            case 1: m12_isiCetak();   break;
            case 2: m12_pengisian();  break;
            case 3: m12_salin();      break;
            case 4: m12_hitung();     break;
            case 5: m12_printArray(); break;
            case 6: m12_satuKeDua();  break;
            case 0: break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (p != 0);
}

// ============================================================
//  MODUL 13 - PEMROGRAMAN MODULAR (FUNGSI & PROSEDUR)
// ============================================================

// --- 13.1 Prosedur (void) dan fungsi dengan nilai balik ---
void cetakJakarta() {                   // prosedur: tidak mengembalikan nilai
    cout << "Jakarta\n";
}

const char* TestFungsiString() {        // fungsi bertipe string
    return "ini adalah nilai dari fungsi";
}

double TestFungsiBilangan() {           // fungsi bertipe numerik
    return (3.14 * 2);
}

void m13_fungsiDasar() {
    judul("13.1 Prosedur & Fungsi dengan Nilai Balik");
    cout << "Prosedur cetakJakarta()      : ";
    cetakJakarta();
    cout << "Fungsi bertipe string        : " << TestFungsiString() << "\n";
    cout << "Fungsi bertipe numerik       : " << TestFungsiBilangan() << "\n";
}

// --- 13.2 Variabel global dan lokal ---
void cetakT() {                         // memakai variabel GLOBAL T
    cout << "  [cetakT] nilai T (global) = " << T << "\n";
}

void m13_globalLokal() {
    judul("13.2 Variabel Global & Lokal");
    int A = 5, B = 2;
    int T = A + B;                      // T lokal (menutupi T global)
    cout << "T lokal di main = " << T << "\n";
    cetakT();                           // yang dicetak tetap T global
    ::T = A + B;                        // mengisi T global
    cout << "Setelah ::T = A + B :\n";
    cetakT();
    ::T = 0;                            // kembalikan seperti semula
}

// --- 13.3 Fungsi memanggil fungsi lain & saling memanggil ---
int hitung(int C, int D) {
    int E;
    C = C * 2;
    D = D * 2;
    E = tambah(C, D);                   // hitung() memanggil tambah()
    return E;
}

int tambah(int X, int Y) {
    int Z = X + Y;
    while (Z < 50) {                    // tambah() memanggil hitung()
        X = X + 2;
        Y = Y + 2;
        Z = hitung(X, Y);
    }
    return Z;
}

void m13_salingMemanggil() {
    judul("13.3 Fungsi Saling Memanggil");
    int A = 5, B = 2;
    int hasil = hitung(A, B);
    cout << "hitung(" << A << "," << B << ") = " << hasil << "\n";
}

// --- 13.4 Latihan menentukan output ---
int proses1(int A, int B) {
    int T;
    A = A * 2;
    B = B * 2;
    T = A + B;
    return T;
}

int proses2(int A) {
    A = A * 2;
    return A;
}

void m13_latihanOutput() {
    judul("13.4 Latihan Output Fungsi");
    int A = 5, B = 2, hasil;
    hasil = proses1(A, B);
    cout << "Listing 1 :\n";
    cout << "A=" << A << "\n";
    cout << "B=" << B << "\n";
    cout << "A+B=" << hasil << "\n";

    cout << "Listing 2 :\n";
    A = 15;
    for (int i = 1; i <= 3; i++) {
        A = proses2(A);
        cout << A << "\n";
    }
}

// --- 13.5 Menu empat persegi panjang ---
void hitungLuas() {
    double p = bacaDouble("Masukkan panjang persegi panjang : ");
    double l = bacaDouble("Masukkan lebar persegi panjang   : ");
    cout << "Luas persegi panjang           : " << p * l << "\n";
}

void hitungKeliling() {
    double p = bacaDouble("Masukkan panjang persegi panjang : ");
    double l = bacaDouble("Masukkan lebar persegi panjang   : ");
    cout << "Keliling persegi panjang       : " << 2 * (p + l) << "\n";
}

void hitungDiagonal() {
    double p = bacaDouble("Masukkan panjang persegi panjang : ");
    double l = bacaDouble("Masukkan lebar persegi panjang   : ");
    cout << "Panjang diagonal               : " << sqrt(p * p + l * l) << "\n";
}

void m13_menuPersegiPanjang() {
    int nomor_menu;
    do {
        judul("13.5 MENU EMPAT PERSEGI PANJANG");
        cout << " 1. Hitung Luas\n"
             << " 2. Hitung Keliling\n"
             << " 3. Hitung Panjang Diagonal\n"
             << " 4. Keluar Program\n";
        nomor_menu = bacaInt("Masukkan nomor pilihan menu (1/2/3/4) : ");
        switch (nomor_menu) {
            case 1: hitungLuas();     break;
            case 2: hitungKeliling(); break;
            case 3: hitungDiagonal(); break;
            case 4: cout << "Kembali ke menu Modul 13...\n"; break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (nomor_menu != 4);
}

void modul13() {
    int p;
    do {
        judul("MODUL 13 - PEMROGRAMAN MODULAR");
        cout << " 1. Prosedur & fungsi dengan nilai balik\n"
             << " 2. Variabel global & lokal\n"
             << " 3. Fungsi saling memanggil\n"
             << " 4. Latihan output fungsi\n"
             << " 5. Menu empat persegi panjang\n"
             << " 0. Kembali\n";
        p = bacaInt("Pilih : ");
        switch (p) {
            case 1: m13_fungsiDasar();         break;
            case 2: m13_globalLokal();         break;
            case 3: m13_salingMemanggil();     break;
            case 4: m13_latihanOutput();       break;
            case 5: m13_menuPersegiPanjang();  break;
            case 0: break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (p != 0);
}

// ============================================================
//  MODUL 14 - FUNGSI DENGAN PARAMETER
// ============================================================

// --- 14.1 Jenis parameter: masukan, keluaran, masukan/keluaran ---
int TambahSatuMasukan(int X) {                  // parameter masukan
    int hasil = X + 1;
    return hasil;
}

void TambahSatuKeluaran(int X, int *hasil) {    // X masukan, hasil keluaran
    *hasil = X + 1;
}

void TambahSatuMasukanKeluaran(int *X) {        // X masukan sekaligus keluaran
    *X = *X + 1;
}

void m14_jenisParameter() {
    judul("14.1 Jenis Parameter (masukan / keluaran / masukan-keluaran)");
    int bilangan = bacaInt("Masukkan sebuah bilangan bulat : ");

    int h1 = TambahSatuMasukan(bilangan);
    cout << "Parameter masukan          -> nilai akhir : " << h1 << "\n";

    int h2;
    TambahSatuKeluaran(bilangan, &h2);
    cout << "Parameter keluaran         -> nilai akhir : " << h2 << "\n";

    int h3 = bilangan;
    TambahSatuMasukanKeluaran(&h3);
    cout << "Parameter masukan/keluaran -> nilai akhir : " << h3 << "\n";
}

// --- 14.2 Pass by value vs pass by reference ---
void KaliDuaNilai(int X) {                      // pass by value
    X = X * 2;
    cout << "  Nilai di dalam fungsi : " << X << "\n";
}

void KaliDuaAlamat(int *X) {                    // pass by reference (pointer)
    *X = *X * 2;
    cout << "  Nilai di dalam fungsi : " << *X << "\n";
}

void TukarNilai(int X, int Y) {                 // pass by value (tidak berhasil)
    int Z = X;
    X = Y;
    Y = Z;
    cout << "  Di dalam fungsi : " << X << " dan " << Y << "\n";
}

void TukarAlamat(int *X, int *Y) {              // pass by reference (berhasil)
    int Z = *X;
    *X = *Y;
    *Y = Z;
    cout << "  Di dalam fungsi : " << *X << " dan " << *Y << "\n";
}

void TukarReferensi(int &X, int &Y) {           // alias (reference C++)
    int Z = X;
    X = Y;
    Y = Z;
}

void m14_valueReference() {
    judul("14.2 Pass by Value vs Pass by Reference");
    int b = bacaInt("Masukkan sebuah bilangan bulat : ");

    int v = b;
    cout << "[Pass by value]  Nilai awal : " << v << "\n";
    KaliDuaNilai(v);
    cout << "[Pass by value]  Nilai akhir : " << v << "  (tidak berubah)\n\n";

    int r = b;
    cout << "[Pass by reference]  Nilai awal : " << r << "\n";
    KaliDuaAlamat(&r);
    cout << "[Pass by reference]  Nilai akhir : " << r << "  (berubah)\n\n";

    int p = bacaInt("Masukkan bilangan pertama : ");
    int q = bacaInt("Masukkan bilangan kedua   : ");

    int a1 = p, b1 = q;
    cout << "\nTukar dengan pass by value :\n  Keadaan awal  : " << a1 << " dan " << b1 << "\n";
    TukarNilai(a1, b1);
    cout << "  Keadaan akhir : " << a1 << " dan " << b1 << "  (tidak tertukar)\n";

    int a2 = p, b2 = q;
    cout << "\nTukar dengan pass by reference (pointer) :\n  Keadaan awal  : " << a2 << " dan " << b2 << "\n";
    TukarAlamat(&a2, &b2);
    cout << "  Keadaan akhir : " << a2 << " dan " << b2 << "  (tertukar)\n";

    int a3 = p, b3 = q;
    TukarReferensi(a3, b3);
    cout << "\nTukar dengan reference C++ (&) :\n  Keadaan akhir : " << a3 << " dan " << b3 << "\n";
}

// --- 14.3 Parameter array dan konstanta ---
void InputArray(int A[], int N) {
    for (int C = 0; C < N; C++) {
        A[C] = bacaInt(" Masukkan nilai A[" + to_string(C) + "] : ");
    }
}

long Jumlah(int A[], int N) {
    long jml = 0;
    for (int C = 0; C < N; C++) {
        jml += A[C];
    }
    return jml;
}

double KelilingLingkaran(const float PI, int jari_jari) {
    return (2 * PI * jari_jari);
}

void m14_arrayKonstanta() {
    judul("14.3 Parameter Array & Parameter Konstanta");
    int X[100];
    int banyak = bacaInt("Masukkan banyaknya elemen array (1-100) : ");
    if (banyak < 1 || banyak > 100) {
        cout << "Jumlah elemen di luar batas!\n";
        return;
    }
    InputArray(X, banyak);
    long hasil = Jumlah(X, banyak);
    cout << "Hasilnya = " << hasil << "\n\n";

    int R = bacaInt("Masukkan panjang jari-jari : ");
    double keliling = KelilingLingkaran(3.14, R);
    cout << "Kelilingnya = " << keliling << "\n";
}

// --- 14.4 Parameter dengan nilai default ---
long VolumeBalok(int panjang, int lebar = 20, int tinggi = 5) {
    return (panjang * lebar * tinggi);
}

void m14_default() {
    judul("14.4 Parameter dengan Nilai Default");
    int P = 50, L = 10, Tg = 2;
    cout << "Dipanggil dengan 3 parameter : VolumeBalok(" << P << "," << L << "," << Tg << ") = "
         << VolumeBalok(P, L, Tg) << "\n";
    cout << "Dipanggil dengan 2 parameter : VolumeBalok(" << P << "," << L << ")    = "
         << VolumeBalok(P, L) << "\n";
    cout << "Dipanggil dengan 1 parameter : VolumeBalok(" << P << ")        = "
         << VolumeBalok(P) << "\n";
}

// --- 14.5 Penimpaan fungsi (function overloading) ---
void Tulis(const char* S) {                     // satu parameter string
    cout << S << endl;
}
void Tulis(const char* S1, const char* S2) {    // dua parameter string
    cout << S1 << " " << S2 << endl;
}
void Tulis(const char* S1, const char* S2, const char* S3) {
    cout << S1 << " " << S2 << " " << S3 << endl;
}
void Tulis(double X) {                          // parameter bertipe double
    cout << X << endl;
}
// Tulis(int) hanya dideklarasikan di atas (prototype),
// definisinya ada setelah fungsi main()

void m14_overload() {
    judul("14.5 Function Overloading");
    cout << "Jumlah parameter berbeda :\n";
    Tulis("Budi");
    Tulis("Penerbit", "INFORMATIKA");
    Tulis("Mengungkap", "Rahasia", "C++");
    cout << "\nTipe parameter berbeda :\n";
    Tulis("C++");
    Tulis(100);
    Tulis(3.14);
}

// --- 14.6 Prototype fungsi & fungsi inline ---
inline int KaliDuaInline(int X) {
    return (X * 2);
}

void m14_prototypeInline() {
    judul("14.6 Prototype Fungsi & Fungsi Inline");
    int b1 = bacaInt("Masukkan bilangan pertama : ");
    int b2 = bacaInt("Masukkan bilangan kedua   : ");
    int hasil = Kali(b1, b2);           // Kali() didefinisikan setelah main()
    cout << "Hasil perkalian : ";
    Tulis(hasil);                       // Tulis(int) didefinisikan setelah main()

    cout << "\nFungsi inline KaliDuaInline() :\n";
    for (int n = 10; n <= 30; n += 10) {
        cout << "Hasil = " << KaliDuaInline(n) << "\n";
    }
}

// --- 14.7 Rekursi ---
long long Faktorial(int X) {            // rekursif: memanggil dirinya sendiri
    if (X <= 1) return 1;
    return X * Faktorial(X - 1);
}

long long FaktorialIteratif(int X) {    // versi non-rekursif
    long long hasil = 1;
    for (int C = 1; C <= X; C++) {
        hasil = hasil * C;
    }
    return hasil;
}

void m14_rekursi() {
    judul("14.7 Fungsi Rekursif (Faktorial)");
    int n = bacaInt("Masukkan bilangan yang akan dihitung (0-20) : ");
    if (n < 0 || n > 20) {
        cout << "Bilangan harus antara 0 sampai 20\n";
        return;
    }
    cout << n << "! (rekursif)     = " << Faktorial(n) << "\n";
    cout << n << "! (non-rekursif) = " << FaktorialIteratif(n) << "\n";
}

void modul14() {
    int p;
    do {
        judul("MODUL 14 - FUNGSI DENGAN PARAMETER");
        cout << " 1. Jenis parameter (masukan / keluaran / masukan-keluaran)\n"
             << " 2. Pass by value vs pass by reference\n"
             << " 3. Parameter array & konstanta\n"
             << " 4. Parameter dengan nilai default\n"
             << " 5. Function overloading\n"
             << " 6. Prototype fungsi & fungsi inline\n"
             << " 7. Fungsi rekursif (faktorial)\n"
             << " 0. Kembali\n";
        p = bacaInt("Pilih : ");
        switch (p) {
            case 1: m14_jenisParameter();  break;
            case 2: m14_valueReference();  break;
            case 3: m14_arrayKonstanta();  break;
            case 4: m14_default();         break;
            case 5: m14_overload();        break;
            case 6: m14_prototypeInline(); break;
            case 7: m14_rekursi();         break;
            case 0: break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (p != 0);
}

// ============================================================
//  FUNGSI UTAMA
// ============================================================
int main() {
    int pilih;
    do {
        cout << "\n";
        garis('=');
        cout << "   UAS ALGORITMA - KUMPULAN PRAKTIK MODUL 8 s.d. 14\n";
        cout << "   Vylan Yoza Sinaga | 01PAIF | 2026106770\n";
        garis('=');
        cout << "  8. Modul 8 - Percabangan (if, nested if, switch..case)\n"
             << "  9. Modul 9 - Perulangan (for, while, do..while)\n"
             << " 10. Modul 10 - do..while, break, continue, nested loop\n"
             << " 11. Modul 11 - Array 1 Dimensi\n"
             << " 12. Modul 12 - Array 2 Dimensi\n"
             << " 13. Modul 13 - Pemrograman Modular (fungsi & prosedur)\n"
             << " 14. Modul 14 - Fungsi dengan Parameter\n"
             << "  0. Keluar\n";
        pilih = bacaInt("Pilih modul : ");
        switch (pilih) {
            case 8: modul8(); break;
            case 9: modul9(); break;
            case 10: modul10(); break;
            case 11: modul11(); break;
            case 12: modul12(); break;
            case 13: modul13(); break;
            case 14: modul14(); break;
            case 0: cout << "\nTerima kasih. Program selesai.\n"; break;
            default: cout << "Pilihan tidak valid\n";
        }
    } while (pilih != 0);
    return 0;
}

// ============================================================
//  DEFINISI FUNGSI YANG DIDEKLARASIKAN (PROTOTYPE) DI ATAS
// ============================================================
int Kali(int X, int Y) {
    return (X * Y);
}

void Tulis(int S) {
    cout << S << endl;
}