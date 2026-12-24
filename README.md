# Tic-Tac-Toe

Game tic-tac-toe berbasis terminal yang ditulis dengan C++. Pemain (`X`) melawan komputer (`O`), yang memilih kotak kosong secara acak.

## Cara menjalankan

Dibutuhkan compiler C++, misalnya `g++`.

```bash
g++ tictactoe.cpp -o tictactoe
./tictactoe
```

Di PowerShell, jalankan dengan `.\tictactoe.exe`.

## Cara bermain

Masukkan angka 1-9 untuk memilih kotak:

```
 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9
```

Susun tiga simbol secara mendatar, menurun, atau diagonal untuk menang. Jika semua kotak terisi tanpa pemenang, hasilnya seri.
