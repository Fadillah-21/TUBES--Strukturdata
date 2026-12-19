#include <iostream>
#include "pasien.h"
using namespace std;

adrPasien buatPasien(int id, string nama) {
    adrPasien p = new Pasien;
    p->id = id;
    p->nama = nama;
    p->obat = NULL;
    p->left = p->right = NULL;
    return p;
}

void insertPasien(adrPasien &root, adrPasien p) {
    if (root == NULL) root = p;
    else if (p->id < root->id) insertPasien(root->left, p);
    else insertPasien(root->right, p);
}

adrPasien cariPasien(adrPasien root, int id) {
    if (root == NULL || root->id == id) return root;
    if (id < root->id) return cariPasien(root->left, id);
    return cariPasien(root->right, id);
}

void hapusPasien(adrPasien &root, int id) {
    if (root == NULL) return;
    if (id < root->id) hapusPasien(root->left, id);
    else if (id > root->id) hapusPasien(root->right, id);
    else {
        if (root->left == NULL) {
            adrPasien h = root;
            root = root->right;
            delete h;
        } else if (root->right == NULL) {
            adrPasien h = root;
            root = root->left;
            delete h;
        } else {
            // dua anak: ganti dengan nilai terkecil di subtree kanan
            adrPasien s = root->right;
            while (s->left != NULL) s = s->left;
            root->id = s->id;
            root->nama = s->nama;
            root->obat = s->obat;
            s->obat = NULL;
            hapusPasien(root->right, s->id);
        }
    }
}

void tampilPasien(adrPasien root) {
    if (root == NULL) return;
    tampilPasien(root->left);
    cout << "[" << root->id << "] " << root->nama << endl;
    for (adrObat o = root->obat; o != NULL; o = o->next)
        cout << "    - (" << o->id << ") " << o->nama << endl;
    tampilPasien(root->right);
}

void tambahObat(adrPasien p, int id, string nama) {
    adrObat o = new Obat;
    o->id = id;
    o->nama = nama;
    o->next = NULL;
    if (p->obat == NULL) p->obat = o;
    else {
        adrObat q = p->obat;
        while (q->next != NULL) q = q->next;
        q->next = o;
    }
}

void hapusObat(adrPasien p, int id) {
    adrObat q = p->obat, prev = NULL;
    while (q != NULL && q->id != id) {
        prev = q;
        q = q->next;
    }
    if (q == NULL) {
        cout << "Obat tidak ditemukan." << endl;
        return;
    }
    if (prev == NULL) p->obat = q->next;
    else prev->next = q->next;
    delete q;
}
