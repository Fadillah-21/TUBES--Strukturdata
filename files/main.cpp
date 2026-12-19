#include <iostream>
#include "pasien.h"
using namespace std;

int main() {
    adrPasien root = NULL;
    int pilih, id, idObat;
    string nama;

    do {
        cout << "\n=== DATA PASIEN & OBAT ===" << endl;
        cout << "1. Tambah pasien" << endl;
        cout << "2. Hapus pasien" << endl;
        cout << "3. Cari pasien" << endl;
        cout << "4. Tambah obat ke pasien" << endl;
        cout << "5. Hapus obat dari pasien" << endl;
        cout << "6. Tampil semua data" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "ID pasien: "; cin >> id;
            cout << "Nama     : "; cin >> nama;
            insertPasien(root, buatPasien(id, nama));
        } else if (pilih == 2) {
            cout << "ID pasien: "; cin >> id;
            hapusPasien(root, id);
        } else if (pilih == 3) {
            cout << "ID pasien: "; cin >> id;
            adrPasien p = cariPasien(root, id);
            if (p != NULL) {
                cout << "Ditemukan: [" << p->id << "] " << p->nama << endl;
                for (adrObat o = p->obat; o != NULL; o = o->next)
                    cout << "    - (" << o->id << ") " << o->nama << endl;
            }
            else cout << "Tidak ditemukan." << endl;
        } else if (pilih == 4) {
            cout << "ID pasien: "; cin >> id;
            adrPasien p = cariPasien(root, id);
            if (p == NULL) cout << "Pasien tidak ditemukan." << endl;
            else {
                cout << "ID obat  : "; cin >> idObat;
                cout << "Nama obat: "; cin >> nama;
                tambahObat(p, idObat, nama);
            }
        } else if (pilih == 5) {
            cout << "ID pasien: "; cin >> id;
            adrPasien p = cariPasien(root, id);
            if (p == NULL) cout << "Pasien tidak ditemukan." << endl;
            else {
                cout << "ID obat  : "; cin >> idObat;
                hapusObat(p, idObat);
            }
        } else if (pilih == 6) {
            tampilPasien(root);
        }
    } while (pilih != 0);

    return 0;
}
