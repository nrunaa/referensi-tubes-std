#ifndef KERANJANG_H_INCLUDED
#define KERANJANG_H_INCLUDED

#include "MLL.h"

struct infotypeItem {
    string kode;
    int jumlah;
};

typedef struct elmItem *adrItem;

struct elmItem {
    infotypeItem info;
    adrItem next;
};

struct listKeranjang {
    adrItem first;
};

void createKeranjang(listKeranjang &K);
bool isEmptyKeranjang(listKeranjang K);
adrItem alokasiItem(infotypeItem X);
void insertLastItem(listKeranjang &K, adrItem P);
void deleteFirstItem(listKeranjang &K, adrItem &P);
adrItem findItem(listKeranjang K, string kode);
void kosongkanKeranjang(listKeranjang &K);

void tambahKeKeranjang(listToko L, listKeranjang &K, string kode, int jumlah);
void tampilKeranjang(listToko L, listKeranjang K);
void hapusDariKeranjang(listKeranjang &K, string kode);
void checkout(listToko &L, listKeranjang &K);

#endif // KERANJANG_H_INCLUDED
