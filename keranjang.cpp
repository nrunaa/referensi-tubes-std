#include "keranjang.h"

void createKeranjang(listKeranjang &K){
    K.first = nullptr;
}

bool isEmptyKeranjang(listKeranjang K){
    return K.first == nullptr;
}

adrItem alokasiItem(infotypeItem X){
    adrItem P;

    P = new elmItem;
    P->info = X;
    P->next = nullptr;

    return P;
}

void insertLastItem(listKeranjang &K, adrItem P){
    adrItem Q;

    if (isEmptyKeranjang(K)) {
        K.first = P;
    } else {
        Q = K.first;

        while (Q->next != nullptr) {
            Q = Q->next;
        }

        Q->next = P;
    }
}

void deleteFirstItem(listKeranjang &K, adrItem &P){
    P = K.first;
    K.first = P->next;
    P->next = nullptr;
}

adrItem findItem(listKeranjang K, string kode){
    adrItem P;

    P = K.first;

    while (P != nullptr) {
        if (P->info.kode == kode) {
            return P;
        }

        P = P->next;
    }

    return nullptr;
}

void kosongkanKeranjang(listKeranjang &K){
    adrItem P;

    while (!isEmptyKeranjang(K)) {
        deleteFirstItem(K, P);
        P = nullptr;
    }
}

void tambahKeKeranjang(listToko L, listKeranjang &K, string kode, int jumlah){
    adrToko T;
    adrProduk P;
    adrItem I;
    infotypeItem X;

    P = findProdukMarketplace(L, kode, T);

    if (P == nullptr) {
        cout << "Produk " << kode << " tidak ditemukan." << endl;
    } else if (jumlah <= 0) {
        cout << "Jumlah harus lebih dari 0." << endl;
    } else {
        I = findItem(K, kode);

        if (I != nullptr) {
            I->info.jumlah += jumlah;
        } else {
            X.kode = kode;
            X.jumlah = jumlah;
            insertLastItem(K, alokasiItem(X));
        }

        cout << jumlah << " x " << P->info.nama << " masuk keranjang." << endl;
    }
}

void tampilKeranjang(listToko L, listKeranjang K){
    adrItem I;
    adrToko T;
    adrProduk P;
    long long total, sub;

    I = K.first;
    total = 0;

    if (I == nullptr) {
        cout << "Keranjang kosong." << endl;
    }

    while (I != nullptr) {
        P = findProdukMarketplace(L, I->info.kode, T);

        if (P == nullptr) {
            cout << "   " << I->info.kode << " (produk sudah tidak tersedia)" << endl;
        } else {
            sub = (long long) P->info.harga * I->info.jumlah;
            total += sub;
            cout << "   " << P->info.kode << " | " << P->info.nama;
            cout << " | " << I->info.jumlah << " x Rp" << P->info.harga;
            cout << " = Rp" << sub << endl;
        }

        I = I->next;
    }

    if (K.first != nullptr) {
        cout << "   TOTAL: Rp" << total << endl;
    }
}
void hapusDariKeranjang(listKeranjang &K, string kode){
    adrItem P, Prec;

    P = findItem(K, kode);

    if (P == nullptr) {
        cout << "Produk " << kode << " tidak ada di keranjang." << endl;
    } else {
        if (P == K.first) {
            deleteFirstItem(K, P);
        } else {
            Prec = K.first;

            while (Prec->next != P) {
                Prec = Prec->next;
            }

            Prec->next = P->next;
            P->next = nullptr;
        }

        cout << "Produk " << kode << " dihapus dari keranjang." << endl;
        P = nullptr;
    }
}

void checkout(listToko &L, listKeranjang &K){
    adrItem I;
    adrToko T;
    adrProduk P;
    bool aman;
    long long total;

    aman = true;
    total = 0;

    if (isEmptyKeranjang(K)) {
        cout << "Keranjang kosong, tidak ada yang di-checkout." << endl;
    } else {
        I = K.first;

        while (I != nullptr) {
            P = findProdukMarketplace(L, I->info.kode, T);

            if (P == nullptr) {
                cout << "Produk " << I->info.kode << " sudah tidak tersedia." << endl;
                aman = false;
            } else if (P->info.stok < I->info.jumlah) {
                cout << "Stok " << P->info.nama << " tidak cukup (sisa " << P->info.stok << ")." << endl;
                aman = false;
            }

            I = I->next;
        }

        if (aman) {
            I = K.first;

            while (I != nullptr) {
                P = findProdukMarketplace(L, I->info.kode, T);
                P->info.stok -= I->info.jumlah;
                total += (long long) P->info.harga * I->info.jumlah;
                cout << "   " << P->info.nama << ": stok sekarang " << P->info.stok << endl;
                I = I->next;
            }

            kosongkanKeranjang(K);
            cout << "Checkout berhasil. Total bayar: Rp" << total << endl;
        } else {
            cout << "Checkout dibatalkan. Perbaiki isi keranjang dulu." << endl;
        }
    }
}
