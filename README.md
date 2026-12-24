# Tic-Tac-Toe – C++ Terminal Game

Tic-Tac-Toe adalah permainan berbasis terminal yang dikembangkan menggunakan bahasa pemrograman C++. Permainan ini memungkinkan pemain (`X`) bertanding melawan komputer (`O`) yang memilih kotak kosong secara acak.

Proyek ini dibuat untuk menerapkan konsep dasar pemrograman C++, seperti array, fungsi, perulangan, percabangan, dan logika permainan.

## Fitur

- **Player vs Computer:** Bermain melawan komputer.
- **Random Moves:** Komputer memilih posisi secara acak dari kotak yang masih kosong.
- **Input Validation:** Memastikan pemain memilih posisi yang tersedia.
- **Win Detection:** Memeriksa kondisi kemenangan secara horizontal, vertikal, dan diagonal.
- **Draw Detection:** Mendeteksi hasil seri jika seluruh kotak terisi tanpa pemenang.

## Tampilan Permainan

Papan permainan terdiri dari 9 kotak yang dapat dipilih menggunakan angka 1–9.

```text
 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9
```

Pemain menggunakan simbol `X`, sedangkan komputer menggunakan simbol `O`. Pemain yang berhasil menyusun tiga simbol secara berurutan, baik horizontal, vertikal, maupun diagonal, akan memenangkan permainan.

## Teknologi

- Bahasa pemrograman: C++
- Compiler: G++
- Platform: Terminal / Command Prompt / PowerShell

## Struktur Repository

```text
Tic-Tac-Toe/
├── tictactoe.cpp
└── README.md
```

## Cara Menjalankan

Pastikan compiler C++ seperti G++ sudah terpasang.

**1. Clone repository**

```bash
git clone https://github.com/USERNAME/Tic-Tac-Toe.git
cd Tic-Tac-Toe
```

**2. Kompilasi program**

```bash
g++ tictactoe.cpp -o tictactoe
```

**3. Jalankan program**

Linux / macOS:
```bash
./tictactoe
```

Windows (PowerShell):
```powershell
.\tictactoe.exe
```

## Aturan Permainan

1. Pemain memasukkan angka 1–9 untuk menentukan posisi simbol `X`.
2. Komputer memilih kotak kosong secara acak untuk simbol `O`.
3. Kotak yang sudah terisi tidak dapat dipilih kembali.
4. Permainan berakhir ketika salah satu pemain menyusun tiga simbol secara berurutan.
5. Jika seluruh kotak terisi tanpa pemenang, permainan berakhir seri.

---

**Tic-Tac-Toe | Built with C++**
