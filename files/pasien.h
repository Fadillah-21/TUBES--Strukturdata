#ifndef PASIEN_H
#define PASIEN_H

#include <string>
using namespace std;

// Child: list obat (linked list)
struct Obat {
    int id;
    string nama;
    Obat *next;
};
typedef Obat *adrObat;

// Parent: BST pasien (kunci = id)
struct Pasien {
    int id;
    string nama;
    adrObat obat;
    Pasien *left, *right;
};
typedef Pasien *adrPasien;

// BST pasien
adrPasien buatPasien(int id, string nama);
void insertPasien(adrPasien &root, adrPasien p);
adrPasien cariPasien(adrPasien root, int id);
void hapusPasien(adrPasien &root, int id);
void tampilPasien(adrPasien root);   // inorder + obat

// List obat
void tambahObat(adrPasien p, int id, string nama);
void hapusObat(adrPasien p, int id);

#endif
