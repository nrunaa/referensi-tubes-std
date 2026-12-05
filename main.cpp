#include <iostream>
#include "MLL.h"
#include "bst.h"
#include "marketplace.h"
#include "keranjang.h"

using namespace std;

void isiDataContoh(listToko &L, BinTree &root){
    infotypeToko T;
    infotypeProduk P;

    T.idToko = "T01"; T.nama = "Toko_Maju"; T.kota = "Bandung"; T.rating = 4.8;
    tambahToko(L, T);
    T.idToko = "T02"; T.nama = "Gadget_Kita"; T.kota = "Jakarta"; T.rating = 4.5;
    tambahToko(L, T);
    T.idToko = "T03"; T.nama = "Rumah_Buku"; T.kota = "Kuningan"; T.rating = 4.9;
    tambahToko(L, T);

    P.kode = "P01"; P.nama = "Kemeja_Flanel"; P.kategori = "Fashion"; P.harga = 150000; P.stok = 20;
    tambahProduk(L, root, "T01", P);
    P.kode = "P02"; P.nama = "Sepatu_Lari"; P.kategori = "Fashion"; P.harga = 450000; P.stok = 0;
    tambahProduk(L, root, "T01", P);
    P.kode = "P03"; P.nama = "Topi_Baseball"; P.kategori = "Fashion"; P.harga = 75000; P.stok = 35;
    tambahProduk(L, root, "T01", P);
    P.kode = "P04"; P.nama = "Earphone_TWS"; P.kategori = "Elektronik"; P.harga = 350000; P.stok = 15;
    tambahProduk(L, root, "T02", P);
    P.kode = "P05"; P.nama = "Powerbank_10K"; P.kategori = "Elektronik"; P.harga = 200000; P.stok = 0;
    tambahProduk(L, root, "T02", P);
    P.kode = "P06"; P.nama = "Smartwatch"; P.kategori = "Elektronik"; P.harga = 1250000; P.stok = 8;
    tambahProduk(L, root, "T02", P);
    P.kode = "P07"; P.nama = "Novel_Fiksi"; P.kategori = "Buku"; P.harga = 95000; P.stok = 40;
    tambahProduk(L, root, "T03", P);
    P.kode = "P08"; P.nama = "Buku_Algoritma"; P.kategori = "Buku"; P.harga = 150000; P.stok = 12;
    tambahProduk(L, root, "T03", P);
    P.kode = "P09"; P.nama = "Kamus_Inggris"; P.kategori = "Buku"; P.harga = 75000; P.stok = 0;
    tambahProduk(L, root, "T03", P);
}

void menu(){
    cout << endl;
    cout << "========== MARKETPLACE TOKO & PRODUK ==========" << endl;
    cout << "--- Fungsionalitas Umum ---" << endl;
    cout << " 1. Tambah toko" << endl;
    cout << " 2. Tambah produk ke toko" << endl;
    cout << " 3. Tampilkan semua toko & produk" << endl;
    cout << " 4. Tampilkan satu toko" << endl;
    cout << " 5. Cari produk berdasarkan kode" << endl;
    cout << " 6. Tampilkan semua produk beserta tokonya" << endl;
    cout << " 7. Hitung jumlah produk di satu toko" << endl;
    cout << " 8. Hitung jumlah toko yang menjual produk" << endl;
    cout << " 9. Cek relasi toko - produk" << endl;
    cout << "10. Hapus produk" << endl;
    cout << "11. Hapus relasi toko - produk" << endl;
    cout << "12. Hapus toko beserta produknya" << endl;
    cout << "--- BST ---" << endl;
    cout << "13. Info BST (min, max, tinggi, jumlah node)" << endl;
    cout << "14. Tampilkan BST (inorder, preorder, postorder)" << endl;
    cout << "15. Cari produk dengan harga tertentu" << endl;
    cout << "--- Fungsionalitas Khusus ---" << endl;
    cout << "16. Cari produk dalam rentang harga" << endl;
    cout << "17. Tampilkan produk termurah & termahal" << endl;
    cout << "18. Tampilkan toko dengan total nilai stok tertinggi" << endl;
    cout << "19. Hapus semua produk stok 0 dari toko tertentu" << endl;
    cout << "--- Fungsionalitas Opsional ---" << endl;
    cout << "20. Tambah produk ke keranjang" << endl;
    cout << "21. Lihat keranjang" << endl;
    cout << "22. Hapus produk dari keranjang" << endl;
    cout << "23. Checkout" << endl;
    cout << "24. Rekomendasi produk sekategori harga terdekat" << endl;
    cout << "25. Statistik rata-rata harga per kategori" << endl;
    cout << " 0. Keluar" << endl;
    cout << "Pilih menu: ";
}

int main(){
    listToko L;
    BinTree root;
    listKeranjang K;
    infotypeToko dataToko;
    infotypeProduk dataProduk;
    string id, kode;
    int pilihan, angka, hMin, hMax;
    char jawab;

    createListToko(L);
    createTree(root);
    createKeranjang(K);

    cout << "Catatan: input teks tidak boleh mengandung spasi, gunakan '_' (contoh: Toko_Maju)" << endl;
    cout << "Muat data contoh? (y/n): ";
    cin >> jawab;

    if (jawab == 'y' || jawab == 'Y') {
        isiDataContoh(L, root);
    }

    do {
        menu();
        cin >> pilihan;
        cout << endl;

        switch (pilihan) {
        case 1:
            cout << "Masukkan ID toko: ";
            cin >> dataToko.idToko;
            cout << "Masukkan nama toko: ";
            cin >> dataToko.nama;
            cout << "Masukkan kota: ";
            cin >> dataToko.kota;
            cout << "Masukkan rating: ";
            cin >> dataToko.rating;

            tambahToko(L, dataToko);
            break;
        case 2:
            cout << "Masukkan ID toko: ";
            cin >> id;
            cout << "Masukkan kode produk: ";
            cin >> dataProduk.kode;
            cout << "Masukkan nama produk: ";
            cin >> dataProduk.nama;
            cout << "Masukkan kategori: ";
            cin >> dataProduk.kategori;
            cout << "Masukkan harga: ";
            cin >> dataProduk.harga;
            cout << "Masukkan stok: ";
            cin >> dataProduk.stok;

            tambahProduk(L, root, id, dataProduk);
            break;
        case 3:
            printAll(L);
            cout << "Jumlah toko: " << nbToko(L);
            cout << ", jumlah produk (node BST): " << hitungNode(root) << endl;
            break;
        case 4:
            cout << "Masukkan ID toko: ";
            cin >> id;

            tampilSatuToko(L, id);
            break;
        case 5:
            cout << "Masukkan kode produk: ";
            cin >> kode;

            cariProduk(L, kode);
            break;
        case 6:
            tampilProdukBesertaToko(L);
            break;
        case 7:
            cout << "Masukkan ID toko: ";
            cin >> id;

            tampilJumlahProdukToko(L, id);
            break;
        case 8:
            cout << "Masukkan kode produk: ";
            cin >> kode;

            tampilJumlahTokoProduk(L, kode);
            break;
        case 9:
            cout << "Masukkan ID toko: ";
            cin >> id;
            cout << "Masukkan kode produk: ";
            cin >> kode;

            cekRelasi(L, id, kode);
            break;
        case 10:
            cout << "Masukkan kode produk: ";
            cin >> kode;

            hapusProduk(L, root, kode);
            break;
        case 11:
            cout << "Masukkan ID toko: ";
            cin >> id;
            cout << "Masukkan kode produk: ";
            cin >> kode;

            hapusRelasi(L, root, id, kode);
            break;
        case 12:
            cout << "Masukkan ID toko: ";
            cin >> id;

            hapusToko(L, root, id);
            break;
        case 13:
            tampilInfoBST(root);
            break;
        case 14:
            if (isEmptyTree(root)) {
                cout << "BST kosong." << endl;
            } else {
                cout << "InOrder (harga naik):" << endl;
                inOrder(root);
                cout << "PreOrder:" << endl;
                preOrder(root);
                cout << "PostOrder:" << endl;
                postOrder(root);
            }
            break;
        case 15:
            cout << "Masukkan harga: ";
            cin >> angka;

            cariProdukHarga(root, angka);
            break;
        case 16:
            cout << "Masukkan harga minimum: ";
            cin >> hMin;
            cout << "Masukkan harga maksimum: ";
            cin >> hMax;

            cariProdukRentangHarga(root, hMin, hMax);
            break;
        case 17:
            tampilTermurahTermahal(root);
            break;
        case 18:
            tampilTokoNilaiStokTertinggi(L);
            break;
        case 19:
            cout << "Masukkan ID toko: ";
            cin >> id;

            hapusProdukStokNol(L, root, id);
            break;
        case 20:
            cout << "Masukkan kode produk: ";
            cin >> kode;
            cout << "Masukkan jumlah: ";
            cin >> angka;

            tambahKeKeranjang(L, K, kode, angka);
            break;
        case 21:
            tampilKeranjang(L, K);
            break;
        case 22:
            cout << "Masukkan kode produk: ";
            cin >> kode;

            hapusDariKeranjang(K, kode);
            break;
        case 23:
            checkout(L, K);
            break;
        case 24:
            cout << "Masukkan kode produk: ";
            cin >> kode;

            rekomendasiProduk(L, kode);
            break;
        case 25:
            statistikKategori(L);
            break;
        case 0:
            cout << "Terima kasih." << endl;
            break;
        default:
            cout << "Menu tidak tersedia." << endl;
        }
    } while (pilihan != 0);

    kosongkanKeranjang(K);
    bersihkanMarketplace(L, root);

    return 0;
}
