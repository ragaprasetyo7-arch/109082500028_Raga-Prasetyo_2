# <h1 align="center">Laporan Praktikum Modul 13 MULTI LINKED LIST
 </h1>

<p align="center">Raga Prasetyo - 109082500028</p>

1. Struktur dan Hubungan Antar-Node pada Multi Linked List
Multi Linked List (MLL) merupakan struktur data yang menggabungkan beberapa hubungan linked list dalam satu struktur. MLL memungkinkan sebuah node induk memiliki hubungan dengan sejumlah node anak, sehingga struktur data dapat digunakan untuk merepresentasikan informasi yang memiliki keterkaitan bertingkat. Contohnya, pada sistem menu restoran, satu kategori makanan dapat memiliki beberapa pilihan menu. Node induk menyimpan informasi kategori, sedangkan node anak menyimpan informasi menu yang berada di bawah kategori tersebut. Hubungan ini memungkinkan data disusun secara terorganisasi dan memudahkan pengelolaan data yang saling berhubungan [1].

2. Representasi Multi Linked List Menggunakan Pointer
Multi Linked List menggunakan pointer untuk menghubungkan node induk dengan node anak serta menghubungkan node-node dalam masing-masing list. Setiap node dapat memiliki pointer menuju node berikutnya dan pointer yang menghubungkannya dengan list lain. Penggunaan pointer memungkinkan struktur data dibentuk secara dinamis tanpa harus menyediakan kapasitas penyimpanan tetap sejak awal. Struktur ini juga memberikan fleksibilitas dalam menambahkan atau menghapus elemen sesuai kebutuhan program [2].

3. Traversal pada Multi Linked List
Traversal merupakan proses mengunjungi setiap node dalam struktur data untuk membaca, menampilkan, atau memproses informasi yang tersimpan. Pada Multi Linked List, traversal dilakukan secara bertingkat, yaitu dengan mengunjungi node induk terlebih dahulu, kemudian menelusuri seluruh node anak yang terhubung pada induk tersebut. Setelah semua node anak selesai dikunjungi, proses dilanjutkan ke node induk berikutnya. Traversal bertingkat ini memungkinkan seluruh data dalam struktur MLL ditampilkan secara sistematis sesuai hubungan antar-node [1][3].

4. Pencarian Data pada Multi Linked List
Pencarian data pada Multi Linked List dilakukan dengan menelusuri node-node yang tersedia berdasarkan informasi tertentu. Pencarian dapat dilakukan pada list induk untuk menemukan kategori, maupun pada list anak untuk menemukan data yang berada di bawah kategori tertentu. Jika pencarian dilakukan pada node anak, program dapat terlebih dahulu menemukan node induk yang sesuai, kemudian menelusuri list anak yang terhubung dengannya. Proses ini membuat pencarian dapat dilakukan secara terarah berdasarkan hubungan antar-data, meskipun dalam struktur MLL sederhana pencarian tetap membutuhkan traversal terhadap node yang relevan [2].

5. Pengelolaan Memori Dinamis pada Multi Linked List
Multi Linked List menggunakan alokasi memori dinamis untuk membentuk node ketika data baru ditambahkan ke dalam struktur. Setiap node dapat dibuat sesuai kebutuhan melalui mekanisme alokasi memori, kemudian dihubungkan menggunakan pointer. Ketika sebuah node dihapus, memori yang digunakan node tersebut perlu dilepaskan agar tidak terjadi pemborosan memori. Pengelolaan memori harus memperhatikan hubungan antar-node, terutama ketika node induk memiliki node anak, karena penghapusan induk dapat memengaruhi akses terhadap seluruh node anak yang terhubung. Oleh karena itu, penghapusan data perlu dilakukan dengan menjaga konsistensi pointer dan memastikan node yang tidak lagi digunakan dapat dilepaskan dari memori [3].

6. Kelebihan dan Kekurangan Multi Linked List
Multi Linked List memiliki kelebihan dalam mengelola data yang memiliki hubungan bertingkat karena struktur ini dapat merepresentasikan keterkaitan antara kelompok data dan anggota kelompoknya secara langsung. Penambahan maupun penghapusan node dapat dilakukan secara dinamis tanpa harus menggeser elemen lain seperti pada array. Namun, MLL memiliki kompleksitas implementasi yang lebih tinggi dibandingkan linked list sederhana karena melibatkan beberapa hubungan pointer. Proses pencarian, traversal, dan penghapusan juga perlu memperhatikan keterkaitan antar-list agar tidak terjadi kesalahan akses atau kehilangan hubungan antar-node. Oleh sebab itu, MLL lebih sesuai digunakan pada sistem yang membutuhkan pengelolaan data berkelompok dan memiliki relasi antar-elemen [1][2].

7. Penerapan Multi Linked List dalam Sistem Informasi
Multi Linked List dapat diterapkan pada sistem informasi yang membutuhkan pengelompokan data berdasarkan hubungan induk dan anak. Salah satu penerapannya adalah sistem manajemen mata kuliah, di mana satu mata kuliah dapat memiliki sejumlah mahasiswa yang terdaftar. Contoh lainnya adalah sistem direktori komputer, di mana satu folder dapat berisi banyak file maupun subfolder. Struktur MLL memungkinkan data dikelola berdasarkan relasi tersebut sehingga proses penambahan, pencarian, dan penghapusan data dapat dilakukan pada kelompok yang sesuai. MLL juga dapat digunakan untuk merepresentasikan hubungan satu-ke-banyak (one-to-many) dalam pengelolaan data [4].

### A. ...<br/>

...

#### 1. ...

#### 2. ...

#### 3. ...

### B. ...<br/>

...

#### 1. ...

#### 2. ...

#### 3. ...

## Guided 

### 1. ...

```C++
source code mll.h
#ifndef MLL_H
#define MLL_H

#include <iostream>
#include <string>

using namespace std;

struct DataMakanan
{
    string idMakanan;
    string namaMakanan;
    float harga;
};

struct kategoriMakanan
{
    string idKategori;
    string namaKategori;
};

typedef struct nodeParent *NodeParent;
typedef struct nodeChild *NodeChild;

struct nodeChild
{
    DataMakanan isidata;
    NodeChild next;
    NodeChild prev;
};

struct listAnak
{
    NodeChild first;
    NodeChild last;
};

struct nodeParent
{
    kategoriMakanan isidata;
    NodeParent next;
    NodeParent prev;
    listAnak L_anak;
};

struct listInduk
{
    NodeParent first;
    NodeParent last;
};

// isEmpty & create list
bool isEmptyInduk(listInduk LInduk);
bool isEmptyAnak(listAnak LAnak);
void createListInduk(listInduk &LInduk);
void createListAnak(listAnak &LAnak);

// alokasi & dealokasi
NodeParent alokasiNodeParent(string idKategori, string namaKategori);
NodeChild alokasiNodeChild(string idMakanan, string namaMakanan, float harga);
void dealokasiNodeChild(NodeChild &nodeAnak);
void dealokasiNodeParent(NodeParent &nodeInduk);

// operasi pada parent
void insertFirstParent(listInduk &LInduk, NodeParent nodeBaruParent);
void insertLastParent(listInduk &LInduk, NodeParent nodeBaruParent);
void insertAfterParent(listInduk &LInduk, NodeParent nodeBaruParent, NodeParent nodePrevParent);
void deleteFirstParent(listInduk &LInduk);
void deleteLastParent(listInduk &LInduk);
void deleteAfterParent(listInduk &LInduk, NodeParent nodePrev);
void findParentByID(listInduk LInduk, string IDCari);
void updateDataParentByID(listInduk &LInduk, string IDCari, string newNamaKategori);

// operasi pada child
void insertFirstChild(listAnak &LAnak, NodeChild nodeBaruChild);
void insertLastChild(listAnak &LAnak, NodeChild nodeBaruChild);
void insertAfterChild(listAnak &LAnak, NodeChild nodePrevChild, NodeChild nodeBaruChild);
void deleteFirstChild(listAnak &LAnak);
void deleteLastChild(listAnak &LAnak);
void deleteAfterChild(listAnak &LAnak, NodeChild nodePrev);
void findChildByID(listInduk &LInduk, string IDCari);
void updateDataChildByID(listInduk &LInduk, string IDCari, string newNamaMakanan, float newHarga);

// operasi print
void printstrukturMLL(listInduk &LInduk);
void printListInduk(listInduk &LInduk);
void printListAnak(listInduk &LInduk, NodeParent nodeInduk);

// operasi hapus list
void hapusListInduk(listInduk &LInduk);
void hapusListAnak(listAnak &LAnak);

#endif

```

penjelasan singkat mll.h
Kode `MLL.h` tersebut merupakan file header yang digunakan untuk mendefinisikan struktur data dan deklarasi fungsi pada implementasi Multi Linked List yang berfokus pada pengelolaan kategori dan data makanan. Struktur ini terdiri dari `DataMakanan` yang menyimpan ID makanan, nama makanan, dan harga, serta `kategoriMakanan` yang menyimpan ID dan nama kategori. Node induk (`nodeParent`) berfungsi untuk menyimpan data kategori dan memiliki pointer `next` serta `prev` untuk menghubungkan node induk, sekaligus memiliki `listAnak` yang berisi kumpulan node makanan. Sementara itu, node anak (`nodeChild`) menyimpan informasi makanan dan memiliki pointer `next` serta `prev` untuk menghubungkan setiap node makanan dalam satu kategori. Struktur `listInduk` dan `listAnak` masing-masing digunakan untuk mengelola daftar kategori dan daftar makanan. File header ini juga mendeklarasikan berbagai fungsi, seperti pembuatan list, alokasi dan dealokasi node, penambahan dan penghapusan data, pencarian berdasarkan ID, pembaruan data, serta pencetakan dan penghapusan seluruh list. Dengan struktur tersebut, Multi Linked List dapat digunakan untuk mengelola data makanan berdasarkan kategori secara terorganisir, dinamis, dan efisien.

### 2. ...

```C++
source code mll.cpp
#include "mll.h"
#include <iostream>
#include <string>

using namespace std;

// isEmpty & create list
bool isEmptyInduk(listInduk LInduk)
{
    if (LInduk.first == NULL)
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool isEmptyAnak(listAnak LAnak)
{
    if (LAnak.first == NULL)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void createListInduk(listInduk &LInduk)
{
    LInduk.first = LInduk.last = NULL;
}

void createListAnak(listAnak &LAnak)
{
    LAnak.first = LAnak.last = NULL;
}

// alokasi & dealokasi
NodeParent alokasiNodeParent(string idKategori, string namaKategori)
{
    NodeParent nodeBaruParent = new nodeParent;
    nodeBaruParent->isidata.idKategori = idKategori;
    nodeBaruParent->isidata.namaKategori = namaKategori;
    nodeBaruParent->next = NULL;
    nodeBaruParent->prev = NULL;
    createListAnak(nodeBaruParent->L_anak);
    return nodeBaruParent;
}

NodeChild alokasiNodeChild(string idMakanan, string namaMakanan, float harga)
{
    NodeChild nodeBaruChild = new nodeChild;
    nodeBaruChild->isidata.idMakanan = idMakanan;
    nodeBaruChild->isidata.namaMakanan = namaMakanan;
    nodeBaruChild->isidata.harga = harga;
    nodeBaruChild->next = NULL;
    nodeBaruChild->prev = NULL;
    return nodeBaruChild;
}

void dealokasiNodeChild(NodeChild &nodeAnak)
{
    if (nodeAnak != NULL)
    {
        nodeAnak->next = nodeAnak->prev = NULL;
        delete nodeAnak;
        nodeAnak = NULL;
    }
}

void dealokasiNodeParent(NodeParent &nodeInduk)
{
    if (nodeInduk != NULL)
    {
        nodeInduk->next = nodeInduk->prev = NULL;
        delete nodeInduk;
        nodeInduk = NULL;
    }
}

// operasi pada parent
void insertFirstParent(listInduk &LInduk, NodeParent nodeBaruParent)
{
    if (isEmptyInduk(LInduk) == true)
    {
        LInduk.first = LInduk.last = nodeBaruParent;
    }
    else
    {
        nodeBaruParent->next = LInduk.first;
        nodeBaruParent->prev = NULL;
        LInduk.first->prev = nodeBaruParent;
        LInduk.first = nodeBaruParent;
    }

    cout << "Node parent " << nodeBaruParent->isidata.namaKategori
         << " berhasil ditambahkan kedalam urutan pertama di list Induk!" << endl;
}

void insertLastParent(listInduk &LInduk, NodeParent nodeBaruParent)
{
    if (isEmptyInduk(LInduk) == true)
    {
        LInduk.first = LInduk.last = nodeBaruParent;
    }
    else
    {
        nodeBaruParent->prev = LInduk.last;
        LInduk.last->next = nodeBaruParent;
        LInduk.last = nodeBaruParent;
    }

    cout << "Node parent " << nodeBaruParent->isidata.namaKategori
         << " berhasil ditambahkan kedalam urutan terakhir di list Induk!" << endl;
}

void insertAfterParent(listInduk &LInduk, NodeParent nodeBaruParent, NodeParent nodePrevParent)
{
    if (nodePrevParent == NULL)
    {
        cout << "Node Prev Parent tidak valid!" << endl;
    }
    else
    {
        if (nodePrevParent == LInduk.last)
        {
            insertLastParent(LInduk, nodeBaruParent);
            return;
        }
        else
        {
            nodeBaruParent->next = nodePrevParent->next;
            nodeBaruParent->prev = nodePrevParent;
            (nodePrevParent->next)->prev = nodeBaruParent;
            nodePrevParent->next = nodeBaruParent;

            cout << "Node parent " << nodeBaruParent->isidata.namaKategori
                 << " berhasil ditambahkan kedalam list induk setelah node parent "
                 << nodePrevParent->isidata.namaKategori << endl;
        }
    }
}

void deleteFirstParent(listInduk &LInduk)
{
    if (isEmptyInduk(LInduk) == true)
    {
        cout << "List Induk kosong!" << endl;
    }
    else
    {
        NodeParent nodeHapus = LInduk.first;

        if (LInduk.first == LInduk.last)
        {
            // KASUS KHUSUS 1 ELEMEN
            LInduk.first = NULL;
            LInduk.last = NULL;
        }
        else
        {
            LInduk.first = LInduk.first->next;
            LInduk.first->prev = NULL;
            nodeHapus->next = NULL;
        }

        if (nodeHapus->L_anak.first != NULL)
        {
            hapusListAnak(nodeHapus->L_anak);
        }

        dealokasiNodeParent(nodeHapus);

        cout << "Node pertama list induk berhasil dihapus beserta anak-anaknya!" << endl;
    }
}

void deleteLastParent(listInduk &LInduk)
{
    if (isEmptyInduk(LInduk) == true)
    {
        cout << "List Induk kosong!" << endl;
    }
    else
    {
        NodeParent nodeHapus = LInduk.last;

        if (LInduk.first == LInduk.last)
        {
            LInduk.first = NULL;
            LInduk.last = NULL;
        }
        else
        {
            LInduk.last = LInduk.last->prev;
            nodeHapus->prev = NULL;
            LInduk.last->next = NULL;
        }

        if (nodeHapus->L_anak.first != NULL)
        {
            hapusListAnak(nodeHapus->L_anak);
        }

        dealokasiNodeParent(nodeHapus);

        cout << "Node terakhir list induk berhasil dihapus beserta anak-anaknya!" << endl;
    }
}

void deleteAfterParent(listInduk &LInduk, NodeParent nodePrev)
{
    if (isEmptyInduk(LInduk) == true)
    {
        cout << "List induk kosong!" << endl;
    }
    else
    {
        if (nodePrev != NULL && nodePrev->next != NULL)
        {
            NodeParent nodeHapus = nodePrev->next;

            nodePrev->next = nodeHapus->next;

            if (nodeHapus->next != NULL)
            {
                (nodeHapus->next)->prev = nodePrev;
            }
            else
            {
                LInduk.last = nodePrev;
            }

            nodeHapus->next = NULL;

            if (nodeHapus->L_anak.first != NULL)
            {
                hapusListAnak(nodeHapus->L_anak);
            }

            dealokasiNodeParent(nodeHapus);

            cout << "Node parent setelah node "
                 << nodePrev->isidata.namaKategori
                 << " berhasil dihapus beserta anak-anaknya!" << endl;
        }
        else
        {
            cout << "Node prev tidak valid!" << endl;
        }
    }
}

void findParentByID(listInduk LInduk, string IDCari)
{
    if (isEmptyInduk(LInduk) == true)
    {
        cout << "List induk kosong!" << endl;
    }
    else
    {
        NodeParent nodeBantu = LInduk.first;
        int index = 1;
        int ketemu = false;

        while (nodeBantu != NULL)
        {
            if (nodeBantu->isidata.idKategori == IDCari)
            {
                cout << "Data ID parent ditemukan pada list induk posisi ke-"
                     << index << "!" << endl;
                cout << "ID : " << nodeBantu->isidata.idKategori << endl;
                cout << "Posisi dalam list induk : posisi ke-" << index << endl;
                cout << "Nama Kategori : " << nodeBantu->isidata.namaKategori << endl;

                ketemu = true;
                break;
            }
            else
            {
                nodeBantu = nodeBantu->next;
                index++;
            }
        }

        if (!ketemu)
        {
            cout << "Data ID parent tidak ditemukan didalam list induk!" << endl;
        }
    }
}

void updateDataParentByID(listInduk &LInduk, string IDCari, string newNamaKategori)
{
    if (isEmptyInduk(LInduk) == true)
    {
        cout << "List Induk kosong!" << endl;
    }
    else
    {
        NodeParent nodeBantu = LInduk.first;
        bool ketemu = false;

        while (nodeBantu != NULL)
        {
            if (nodeBantu->isidata.idKategori == IDCari)
            {
                // Proses Update
                nodeBantu->isidata.namaKategori = newNamaKategori;

                cout << "Update Parent Berhasil!" << endl;
                cout << "Node parent dengan ID " << IDCari
                     << " berhasil diupdate menjadi : " << endl;
                cout << "Nama Kategori baru  : " << newNamaKategori << endl;

                ketemu = true;
                break;
            }
            else
            {
                nodeBantu = nodeBantu->next;
            }
        }

        if (!ketemu)
        {
            cout << "Parent dengan ID " << IDCari << " tidak ditemukan" << endl;
        }
    }
}
// operasi pada child
void insertFirstChild(listAnak &LAnak, NodeChild nodeBaruChild)
{
    if (isEmptyAnak(LAnak))
    {
        LAnak.first = LAnak.last = nodeBaruChild;
    }
    else
    {
        nodeBaruChild->next = LAnak.first;
        nodeBaruChild->prev = NULL;
        LAnak.first->prev = nodeBaruChild;
        LAnak.first = nodeBaruChild;
    }

    cout << "Node child " << nodeBaruChild->isidata.namaMakanan
         << " berhasil ditambahkan kedalam urutan pertama di list Anak!" << endl;
}

void insertLastChild(listAnak &LAnak, NodeChild nodeBaruChild)
{
    if (isEmptyAnak(LAnak))
    {
        LAnak.first = LAnak.last = nodeBaruChild;
    }
    else
    {
        nodeBaruChild->prev = LAnak.last;
        LAnak.last->next = nodeBaruChild;
        LAnak.last = nodeBaruChild;
    }

    cout << "Node child " << nodeBaruChild->isidata.namaMakanan
         << " berhasil ditambahkan kedalam urutan terakhir di list Anak!" << endl;
}

void insertAfterChild(listAnak &LAnak, NodeChild nodeBaruChild, NodeChild nodePrevChild)
{
    if (nodePrevChild == NULL)
    {
        cout << "Node Prev Parent tidak valid!" << endl;
    }
    else
    {
        if (nodePrevChild == LAnak.last)
        {
            insertLastChild(LAnak, nodeBaruChild);
            return;
        }
        else
        {
            nodeBaruChild->next = nodePrevChild->next;
            nodeBaruChild->prev = nodePrevChild;
            (nodePrevChild->next)->prev = nodeBaruChild;
            nodePrevChild->next = nodeBaruChild;

            cout << "Node child " << nodeBaruChild->isidata.namaMakanan
                 << " berhasil ditambahkan kedalam list anak setelah node child "
                 << nodePrevChild->isidata.namaMakanan << endl;
        }
    }
}

void deleteFirstChild(listAnak &LAnak)
{
    if (isEmptyAnak(LAnak) == true)
    {
        cout << "List anak kosong!" << endl;
    }
    else
    {
        NodeChild nodeHapus = LAnak.first;

        if (LAnak.first == LAnak.last)
        {
            // KASUS KHUSUS 1 ELEMEN
            LAnak.first = NULL;
            LAnak.last = NULL;
        }
        else
        {
            LAnak.first = LAnak.first->next;
            LAnak.first->prev = NULL;
            nodeHapus->next = NULL;
        }

        dealokasiNodeChild(nodeHapus);

        cout << "Node pertama list anak berhasil dihapus!" << endl;
    }
}

void deleteLastChild(listAnak &LAnak)
{
    if (isEmptyAnak(LAnak) == true)
    {
        cout << "List anak kosong!" << endl;
    }
    else
    {
        NodeChild nodeHapus = LAnak.last;

        if (LAnak.first == LAnak.last)
        {
            LAnak.first = NULL;
            LAnak.last = NULL;
        }
        else
        {
            LAnak.last = LAnak.last->prev;
            nodeHapus->prev = NULL;
            LAnak.last->next = NULL;
        }

        dealokasiNodeChild(nodeHapus);

        cout << "Node terakhir list anak berhasil dihapus!" << endl;
    }
}

void deleteAfterChild(listAnak &LAnak, NodeChild nodePrev)
{
    if (isEmptyAnak(LAnak) == true)
    {
        cout << "List induk kosong!" << endl;
    }
    else
    {
        if (nodePrev != NULL && nodePrev->next != NULL)
        {
            NodeChild nodeHapus = nodePrev->next;

            nodePrev->next = nodeHapus->next;

            if (nodeHapus->next != NULL)
            {
                (nodeHapus->next)->prev = nodePrev;
            }
            else
            {
                LAnak.last = nodePrev;
            }

            nodeHapus->next = NULL;

            dealokasiNodeChild(nodeHapus);

            cout << "Node child setelah node "
                 << nodePrev->isidata.namaMakanan
                 << " berhasil dihapus!" << endl;
        }
        else
        {
            cout << "Node prev tidak valid!" << endl;
        }
    }
}
void findChildByID(listInduk &LInduk, string IDCari)
{
    if (isEmptyInduk(LInduk) == true)
    {
        cout << "List induk kosong!" << endl;
    }
    else
    {
        NodeParent nodeBantuParent = LInduk.first;
        int indexParent = 1;
        int ketemu = false;

        while (nodeBantuParent != NULL)
        {
            NodeChild nodeBantuChild = nodeBantuParent->L_anak.first;
            int indexChild = 1;

            while (nodeBantuChild != NULL)
            {
                if (nodeBantuChild->isidata.idMakanan == IDCari)
                {
                    cout << "Data ID child ditemukan pada list anak dari node parent "
                         << nodeBantuParent->isidata.namaKategori
                         << " pada posisi ke-" << indexChild << "!" << endl;

                    cout << "--- Data Child ---" << endl;
                    cout << "ID Child : " << nodeBantuChild->isidata.idMakanan << endl;
                    cout << "Posisi dalam list anak : posisi ke-" << indexChild << endl;
                    cout << "Nama Makanan : " << nodeBantuChild->isidata.namaMakanan << endl;
                    cout << "Harga : " << nodeBantuChild->isidata.harga << endl;
                    cout << "---------------------------" << endl;

                    cout << "--- Data Parent ---" << endl;
                    cout << "ID Parent : " << nodeBantuParent->isidata.idKategori << endl;
                    cout << "Posisi dalam list induk : posisi ke-" << indexParent << endl;
                    cout << "Nama kategori : " << nodeBantuParent->isidata.namaKategori << endl;

                    ketemu = true;
                    break;
                }
                else
                {
                    nodeBantuChild = nodeBantuChild->next;
                    indexChild++;
                }
            }

            if (ketemu)
            {
                break;
            }
            else
            {
                nodeBantuParent = nodeBantuParent->next;
                indexParent++;
            }
        }

        if (!ketemu)
        {
            cout << "Data ID child tidak ditemukan didalam list anak!" << endl;
        }
    }
}

void updateDataChildByID(listInduk &LInduk, string IDCari, string newNamaMakanan, float newHarga)
{
    if (isEmptyInduk(LInduk) == true)
    {
        cout << "List Induk kosong!" << endl;
    }
    else
    {
        NodeParent nodeBantuParent = LInduk.first;
        bool ketemu = false;

        // Loop Parent (karena child ada di dalam parent)
        while (nodeBantuParent != NULL)
        {
            NodeChild nodeBantuChild = nodeBantuParent->L_anak.first;

            // Loop Child
            while (nodeBantuChild != NULL)
            {
                if (nodeBantuChild->isidata.idMakanan == IDCari)
                {
                    // Proses Update
                    nodeBantuChild->isidata.namaMakanan = newNamaMakanan;
                    nodeBantuChild->isidata.harga = newHarga;

                    cout << "Update Child Berhasil!" << endl;
                    cout << "Lokasi : Ada di dalam Parent "
                         << nodeBantuParent->isidata.namaKategori << endl;
                    cout << "Node child dengan ID " << IDCari
                         << " berhasil diupdate menjadi : " << endl;
                    cout << "Nama Makanan Baru  : " << newNamaMakanan << endl;
                    cout << "Harga Baru : " << newHarga << endl;

                    ketemu = true;
                    break; // Break loop child
                }
                else
                {
                    nodeBantuChild = nodeBantuChild->next;
                }
            }

            if (ketemu)
            {
                break; // Break loop parent jika sudah ketemu di dalam
            }
            else
            {
                nodeBantuParent = nodeBantuParent->next;
            }
        }

        if (!ketemu)
        {
            cout << "Child dengan ID " << IDCari
                 << " tidak ditemukan di parent manapun." << endl;
        }
    }
}

// operasi print
void printstrukturMLL(listInduk &LInduk)
{
    if (isEmptyInduk(LInduk))
    {
        cout << "List induk kosong!" << endl;
    }
    else
    {
        NodeParent nodeBantuParent = LInduk.first;
        int indexParent = 1;

        while (nodeBantuParent != NULL)
        {
            cout << "=== Parent " << indexParent << " ===" << endl;
            cout << "ID Kategori : " << nodeBantuParent->isidata.idKategori << endl;
            cout << "Nama Kategori : " << nodeBantuParent->isidata.namaKategori << endl;

            // print list anak dari node parentnya
            NodeChild nodeBantuChild = nodeBantuParent->L_anak.first;

            if (nodeBantuChild == NULL)
            {
                cout << "  (tidak ada child)" << endl;
            }
            else
            {
                int indexChild = 1;

                while (nodeBantuChild != NULL)
                {
                    cout << "  - Child " << indexChild << " :" << endl;
                    cout << "      ID Makanan : " << nodeBantuChild->isidata.idMakanan << endl;
                    cout << "      Nama Makanan : " << nodeBantuChild->isidata.namaMakanan << endl;
                    cout << "      Harga : " << nodeBantuChild->isidata.harga << endl;

                    nodeBantuChild = nodeBantuChild->next;
                    indexChild++;
                }
            }

            cout << "---------------------------" << endl;

            nodeBantuParent = nodeBantuParent->next;
            indexParent++;
        }
    }
}

void printListInduk(listInduk &LInduk)
{
    if (isEmptyInduk(LInduk))
    {
        cout << "List induk Kosong!" << endl;
    }
    else
    {
        NodeParent nodeBantuParent = LInduk.first;
        int index = 1;

        while (nodeBantuParent != NULL)
        {
            cout << "=== Parent " << index << " ===" << endl;
            cout << "ID Kategori : " << nodeBantuParent->isidata.idKategori << endl;
            cout << "Nama Kategori : " << nodeBantuParent->isidata.namaKategori << endl;
            cout << "---------------------------" << endl;

            nodeBantuParent = nodeBantuParent->next;
            index++;
        }
    }
}

void printListAnak(listInduk &LInduk, NodeParent nodeInduk)
{
    if (isEmptyInduk(LInduk) == true || nodeInduk == NULL)
    {
        cout << "List induk kosong atau node induk tidak valid!" << endl;
    }
    else
    {
        NodeChild nodeBantuChild = nodeInduk->L_anak.first;

        if (nodeBantuChild == NULL)
        {
            cout << "node parent " << nodeInduk->isidata.namaKategori
                 << " tidak memiliki list anak!" << endl;
        }
        else
        {
            cout << "=== List Anak Node Parent "
                 << nodeInduk->isidata.namaKategori << " ===" << endl;

            int index = 1;

            while (nodeBantuChild != NULL)
            {
                cout << "Child " << index << " :" << endl;
                cout << "ID Makanan : " << nodeBantuChild->isidata.idMakanan << endl;
                cout << "Nama Makanan : " << nodeBantuChild->isidata.namaMakanan << endl;
                cout << "Harga : " << nodeBantuChild->isidata.harga << endl;
                cout << "---------------------------" << endl;

                nodeBantuChild = nodeBantuChild->next;
                index++;
            }
        }
    }
}

// operasi hapus list
void hapusListInduk(listInduk &LInduk)
{
    NodeParent nodeBantu = LInduk.first;

    while (nodeBantu != NULL)
    {
        NodeParent nodeHapus = nodeBantu;
        nodeBantu = nodeBantu->next;

        // panggil prosedur hapusListAnak() untuk menghapus child-child nya
        hapusListAnak(nodeHapus->L_anak);
        dealokasiNodeParent(nodeHapus);
    }

    LInduk.first = LInduk.last = NULL;
}

void hapusListAnak(listAnak &LAnak)
{
    NodeChild nodeBantu = LAnak.first;

    while (nodeBantu != NULL)
    {
        NodeChild nodeHapus = nodeBantu;
        nodeBantu = nodeBantu->next;
        dealokasiNodeChild(nodeHapus);
    }

    LAnak.first = LAnak.last = NULL;
}


penjelasan singkat mll.cpp
Kode `MLL.cpp` tersebut merupakan file implementasi dari fungsi-fungsi Multi Linked List yang telah dideklarasikan pada file header `MLL.h`. Program ini menggunakan struktur Double Linked List pada bagian induk dan anak, sehingga setiap node memiliki pointer `next` dan `prev` untuk menghubungkan node sebelumnya dan berikutnya. Fungsi `isEmptyInduk()` dan `isEmptyAnak()` digunakan untuk memeriksa apakah list kosong, sedangkan `createListInduk()` dan `createListAnak()` berfungsi untuk menginisialisasi list. Proses alokasi dan dealokasi node dilakukan melalui fungsi `alokasiNodeParent()`, `alokasiNodeChild()`, `dealokasiNodeParent()`, dan `dealokasiNodeChild()`. Program juga menyediakan operasi penambahan dan penghapusan node pada posisi awal, akhir, maupun setelah node tertentu, serta fungsi pencarian dan pembaruan data berdasarkan ID. Selain itu, terdapat fungsi pencetakan struktur Multi Linked List, daftar induk, dan daftar anak, serta fungsi untuk menghapus seluruh elemen list. Dengan implementasi tersebut, program dapat mengelola data kategori makanan sebagai node induk dan data makanan sebagai node anak secara terstruktur, dinamis, dan saling terhubung, sehingga memudahkan proses penyimpanan, pencarian, pembaruan, serta penghapusan data.

### 3. ...

```C++
source code main.cpp
```
#include "mll.h"
#include <iostream>

using namespace std;

int main()
{
    // 1. Inisialisasi List
    listInduk L;
    createListInduk(L);

    cout << "=== MENU RESTORAN DIBUAT ===" << endl
         << endl;

    // 2. Membuat Data Parent (Kategori Makanan)
    // Kita simpan pointer-nya agar mudah memasukkan anak nanti

    NodeParent Kat1 = alokasiNodeParent("K01", "Makanan Berat");
    insertFirstParent(L, Kat1);

    NodeParent Kat2 = alokasiNodeParent("K02", "Minuman");
    insertAfterParent(L, Kat2, Kat1);

    NodeParent Kat3 = alokasiNodeParent("K03", "Dessert");
    insertLastParent(L, Kat3);

    cout << endl;

    // 3. Memasukkan Data Child (Menu Makanan) ke Kategori Tertentu

    // --> Isi Kategori Makanan Berat (K01)
    NodeChild Mkn1 = alokasiNodeChild("M01", "Nasi Goreng Spesial", 25000);
    insertFirstChild(Kat1->L_anak, Mkn1);

    NodeChild Mkn2 = alokasiNodeChild("M02", "Ayam Bakar Madu", 30000);
    insertLastChild(Kat1->L_anak, Mkn2);

    // --> Isi Kategori Minuman (K02)
    NodeChild Min1 = alokasiNodeChild("D01", "Es Teh Manis", 5000);
    insertLastChild(Kat2->L_anak, Min1);

    NodeChild Min2 = alokasiNodeChild("D02", "Jus Alpukat", 15000);
    insertFirstChild(Kat2->L_anak, Min2);

    // --> Isi Kategori Dessert (K03)
    NodeChild Des1 = alokasiNodeChild("S01", "Puding Coklat", 10000);
    insertLastChild(Kat3->L_anak, Des1);

    cout << endl;

    cout << "=== TAMPILAN AWAL MENU ===" << endl;
    printstrukturMLL(L);
    cout << endl;

    // 4. Test Pencarian (Find)
    cout << "=== TEST PENCARIAN ===" << endl;

    findParentByID(L, "K02"); // Cari Kategori Minuman

    cout << "---------------------------" << endl;

    findChildByID(L, "M01"); // Cari Nasi Goreng

    cout << "---------------------------" << endl;

    findChildByID(L, "X99"); // Cari data ngawur (harus not found)

    cout << "---------------------------" << endl;
    cout << endl;

    // 5. Test Update Data
    cout << "=== TEST UPDATE ===" << endl;

    // Update Nama Kategori (Parent)
    // Mengubah "Dessert" menjadi "Makanan Penutup"
    updateDataParentByID(L, "K03", "Makanan Penutup");

    cout << "---------------------------" << endl;

    // Update Data Makanan (Child)
    // Mengubah "Nasi Goreng Spesial" jadi "Nasgor Gila", harga naik jadi 28000
    updateDataChildByID(L, "M01", "Nasgor Gila", 28000);

    cout << "---------------------------" << endl;

    cout << "\n=== SETELAH UPDATE ===" << endl;

    // Kita cek apakah data berubah
    printListInduk(L); // Cek nama kategori saja

    cout << endl;

    printListAnak(L, Kat1); // Cek list anak di kategori 1

    cout << endl;

    // 6. Test Penghapusan (Delete)
    cout << "=== TEST DELETE ===" << endl;

    // Hapus Child: Hapus Jus Alpukat (D02) dari Minuman
    cout << "> Menghapus Child D02..." << endl;
    deleteFirstChild(Kat2->L_anak);

    // Hapus Parent: Hapus Kategori Dessert/Makanan Penutup (K03)
    // DeleteLastParent akan menghapus elemen terakhir (K03)
    cout << "> Menghapus Parent Terakhir (K03)..." << endl;
    deleteLastParent(L);

    cout << "\n=== TAMPILAN AKHIR MENU ===" << endl;
    printstrukturMLL(L);

    // Membersihkan seluruh list sebelum program berakhir
    hapusListInduk(L);

    return 0;
}

penjelasan singkat main.cpp
Kode `main.cpp` tersebut merupakan program utama yang digunakan untuk menguji implementasi Multi Linked List pada sistem pengelolaan menu restoran. Program diawali dengan membuat dan menginisialisasi list induk, kemudian menambahkan tiga kategori makanan, yaitu Makanan Berat, Minuman, dan Dessert menggunakan operasi `insertFirstParent()`, `insertAfterParent()`, dan `insertLastParent()`. Selanjutnya, setiap kategori diisi dengan data makanan atau minuman sebagai node anak melalui operasi penambahan pada posisi awal dan akhir list anak. Program kemudian menampilkan seluruh struktur menu menggunakan fungsi `printstrukturMLL()` serta menguji proses pencarian kategori dan makanan berdasarkan ID melalui fungsi `findParentByID()` dan `findChildByID()`. Setelah itu, dilakukan pengujian pembaruan data kategori dan menu menggunakan fungsi `updateDataParentByID()` dan `updateDataChildByID()`. Program juga menguji proses penghapusan data anak dan induk menggunakan fungsi `deleteFirstChild()` dan `deleteLastParent()`, kemudian menampilkan kembali struktur menu untuk melihat perubahan yang terjadi. Pada bagian akhir, fungsi `hapusListInduk()` digunakan untuk menghapus seluruh node induk beserta node anak yang terhubung agar memori yang digunakan dapat dibersihkan. Dengan demikian, program utama ini menunjukkan penerapan berbagai operasi Multi Linked List dalam pengelolaan data menu restoran secara terstruktur dan dinamis.


##### Output guided

contoh :
![Screenshot Output guided (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Modul%2013/output/guided1.png) (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Modul%2013/output/guided1.2.png) (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Modul%2013/output/guided%201.3.png)

## Unguided

### 1. ADT Multi Linked List
 1) Perhatikan program 46 multilist.h, buat multilist.cpp untuk implementasi semua fungsi pada  multilist.h. Buat main.cpp untuk pemanggilan fungsi-fungsi tersebut.

```C++
source code mll.h

#ifndef MULTILIST_H_INCLUDED
#define MULTILIST_H_INCLUDED

#include <iostream>
using namespace std;

#define Nil NULL

typedef int infotypeanak;
typedef int infotypeinduk;

typedef struct elemen_list_induk *address;
typedef struct elemen_list_anak *address_anak;

struct elemen_list_anak
{
    infotypeanak info;
    address_anak next;
    address_anak prev;
};

struct listanak
{
    address_anak first;
    address_anak last;
};

struct elemen_list_induk
{
    infotypeinduk info;
    listanak lanak;
    address next;
    address prev;
};

struct listinduk
{
    address first;
    address last;
};

bool ListEmpty(listinduk L);
bool ListEmptyAnak(listanak L);

void CreateList(listinduk &L);
void CreateListAnak(listanak &L);

address alokasi(infotypeinduk X);
address_anak alokasiAnak(infotypeanak X);

void dealokasi(address P);
void dealokasiAnak(address_anak P);

address findElm(listinduk L, infotypeinduk X);
address_anak findElm(listanak Lanak, infotypeanak X);

bool fFindElm(listinduk L, address P);
bool fFindElmanak(listanak Lanak, address_anak P);

address findBefore(listinduk L, address P);
address_anak findBeforeAnak(listanak Lanak, infotypeinduk X, address_anak P);

void insertFirst(listinduk &L, address P);
void insertAfter(listinduk &L, address P, address Prec);
void insertLast(listinduk &L, address P);

void insertFirstAnak(listanak &L, address_anak P);
void insertAfterAnak(listanak &L, address_anak P, address_anak Prec);
void insertLastAnak(listanak &L, address_anak P);

void delFirst(listinduk &L, address &P);
void delLast(listinduk &L, address &P);
void delAfter(listinduk &L, address &P, address Prec);
void delP(listinduk &L, infotypeinduk X);

void delFirstAnak(listanak &L, address_anak &P);
void delLastAnak(listanak &L, address_anak &P);
void delAfterAnak(listanak &L, address_anak &P, address_anak Prec);
void delPAnak(listanak &L, infotypeanak X);

void printInfo(listinduk L);
int nbList(listinduk L);

void printInfoAnak(listanak Lanak);
int nbListAnak(listanak Lanak);

void delAll(listinduk &L);

#endif


penjelasan mll.h
Kode `MULTILIST.h` tersebut merupakan file header yang digunakan untuk mendefinisikan struktur data dan deklarasi fungsi pada implementasi Multi Linked List. Struktur ini menggunakan tipe data `infotypeinduk` dan `infotypeanak` yang bertipe integer untuk menyimpan informasi pada node induk dan node anak. Node induk (`elemen_list_induk`) memiliki atribut `info`, pointer `next` dan `prev`, serta `lanak` yang berfungsi menyimpan daftar node anak. Sementara itu, node anak (`elemen_list_anak`) memiliki atribut `info` serta pointer `next` dan `prev` untuk menghubungkan setiap elemen dalam list anak. Struktur `listinduk` dan `listanak` masing-masing digunakan untuk mengelola kumpulan node induk dan node anak dengan menyimpan pointer `first` dan `last`. File header ini juga mendeklarasikan berbagai fungsi untuk memeriksa kondisi list, membuat list, melakukan alokasi dan dealokasi memori, mencari elemen, memeriksa keberadaan node, serta mengetahui posisi elemen sebelum node tertentu. Selain itu, terdapat fungsi insert dan delete untuk menambahkan maupun menghapus elemen pada posisi awal, akhir, atau setelah node tertentu, baik pada list induk maupun list anak. Fungsi `printInfo()` dan `printInfoAnak()` digunakan untuk menampilkan isi list, sedangkan `nbList()` dan `nbListAnak()` digunakan untuk menghitung jumlah elemen. Dengan struktur dan deklarasi tersebut, Multi Linked List dapat digunakan untuk mengelola data induk dan anak secara terorganisir melalui hubungan antar-node yang fleksibel.

### 2. mll.cpp
```C++
source code mll.cpp
```
#include "mll.h"

bool ListEmpty(listinduk L)
{
    return L.first == Nil;
}

bool ListEmptyAnak(listanak L)
{
    return L.first == Nil;
}

void CreateList(listinduk &L)
{
    L.first = Nil;
    L.last = Nil;
}

void CreateListAnak(listanak &L)
{
    L.first = Nil;
    L.last = Nil;
}

address alokasi(infotypeinduk X)
{
    address P = new elemen_list_induk;

    if (P != Nil)
    {
        P->info = X;
        P->next = Nil;
        P->prev = Nil;
        CreateListAnak(P->lanak);
    }

    return P;
}

address_anak alokasiAnak(infotypeanak X)
{
    address_anak P = new elemen_list_anak;

    if (P != Nil)
    {
        P->info = X;
        P->next = Nil;
        P->prev = Nil;
    }

    return P;
}

void dealokasi(address P)
{
    if (P != Nil)
    {
        delete P;
    }
}

void dealokasiAnak(address_anak P)
{
    if (P != Nil)
    {
        delete P;
    }
}

address findElm(listinduk L, infotypeinduk X)
{
    address P = L.first;

    while (P != Nil)
    {
        if (P->info == X)
        {
            return P;
        }

        P = P->next;
    }

    return Nil;
}

address_anak findElm(listanak L, infotypeanak X)
{
    address_anak P = L.first;

    while (P != Nil)
    {
        if (P->info == X)
        {
            return P;
        }

        P = P->next;
    }

    return Nil;
}

bool fFindElm(listinduk L, address P)
{
    address Q = L.first;

    while (Q != Nil)
    {
        if (Q == P)
        {
            return true;
        }

        Q = Q->next;
    }

    return false;
}

bool fFindElmanak(listanak L, address_anak P)
{
    address_anak Q = L.first;

    while (Q != Nil)
    {
        if (Q == P)
        {
            return true;
        }

        Q = Q->next;
    }

    return false;
}

address findBefore(listinduk L, address P)
{
    address Q = L.first;

    if (Q == Nil || Q == P)
    {
        return Nil;
    }

    while (Q != Nil)
    {
        if (Q->next == P)
        {
            return Q;
        }

        Q = Q->next;
    }

    return Nil;
}

address_anak findBeforeAnak(listanak L, infotypeinduk X, address_anak P)
{
    address_anak Q = L.first;

    if (Q == Nil || Q == P)
    {
        return Nil;
    }

    while (Q != Nil)
    {
        if (Q->next == P)
        {
            return Q;
        }

        Q = Q->next;
    }

    return Nil;
}

void insertFirst(listinduk &L, address P)
{
    if (P == Nil)
    {
        return;
    }

    if (ListEmpty(L))
    {
        L.first = P;
        L.last = P;
    }
    else
    {
        P->next = L.first;
        P->prev = Nil;
        L.first->prev = P;
        L.first = P;
    }
}

void insertAfter(listinduk &L, address P, address Prec)
{
    if (P == Nil || Prec == Nil)
    {
        return;
    }

    if (!fFindElm(L, Prec))
    {
        return;
    }

    if (Prec == L.last)
    {
        insertLast(L, P);
    }
    else
    {
        P->next = Prec->next;
        P->prev = Prec;
        Prec->next->prev = P;
        Prec->next = P;
    }
}

void insertLast(listinduk &L, address P)
{
    if (P == Nil)
    {
        return;
    }

    if (ListEmpty(L))
    {
        L.first = P;
        L.last = P;
    }
    else
    {
        P->prev = L.last;
        P->next = Nil;
        L.last->next = P;
        L.last = P;
    }
}

void insertFirstAnak(listanak &L, address_anak P)
{
    if (P == Nil)
    {
        return;
    }

    if (ListEmptyAnak(L))
    {
        L.first = P;
        L.last = P;
    }
    else
    {
        P->next = L.first;
        P->prev = Nil;
        L.first->prev = P;
        L.first = P;
    }
}

void insertAfterAnak(listanak &L, address_anak P, address_anak Prec)
{
    if (P == Nil || Prec == Nil)
    {
        return;
    }

    if (!fFindElmanak(L, Prec))
    {
        return;
    }

    if (Prec == L.last)
    {
        insertLastAnak(L, P);
    }
    else
    {
        P->next = Prec->next;
        P->prev = Prec;
        Prec->next->prev = P;
        Prec->next = P;
    }
}

void insertLastAnak(listanak &L, address_anak P)
{
    if (P == Nil)
    {
        return;
    }

    if (ListEmptyAnak(L))
    {
        L.first = P;
        L.last = P;
    }
    else
    {
        P->prev = L.last;
        P->next = Nil;
        L.last->next = P;
        L.last = P;
    }
}

void delFirst(listinduk &L, address &P)
{
    if (ListEmpty(L))
    {
        P = Nil;
        return;
    }

    P = L.first;

    if (L.first == L.last)
    {
        L.first = Nil;
        L.last = Nil;
    }
    else
    {
        L.first = L.first->next;
        L.first->prev = Nil;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delLast(listinduk &L, address &P)
{
    if (ListEmpty(L))
    {
        P = Nil;
        return;
    }

    P = L.last;

    if (L.first == L.last)
    {
        L.first = Nil;
        L.last = Nil;
    }
    else
    {
        L.last = L.last->prev;
        L.last->next = Nil;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delAfter(listinduk &L, address &P, address Prec)
{
    P = Nil;

    if (ListEmpty(L) || Prec == Nil)
    {
        return;
    }

    if (!fFindElm(L, Prec))
    {
        return;
    }

    if (Prec->next == Nil)
    {
        return;
    }

    P = Prec->next;
    Prec->next = P->next;

    if (P == L.last)
    {
        L.last = Prec;
    }
    else
    {
        P->next->prev = Prec;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delP(listinduk &L, infotypeinduk X)
{
    address P = findElm(L, X);

    if (P == Nil)
    {
        return;
    }

    if (P == L.first)
    {
        delFirst(L, P);
    }
    else if (P == L.last)
    {
        delLast(L, P);
    }
    else
    {
        address Prec = findBefore(L, P);
        delAfter(L, P, Prec);
    }

    while (!ListEmptyAnak(P->lanak))
    {
        address_anak C;
        delFirstAnak(P->lanak, C);
        dealokasiAnak(C);
    }

    dealokasi(P);
}

void delFirstAnak(listanak &L, address_anak &P)
{
    if (ListEmptyAnak(L))
    {
        P = Nil;
        return;
    }

    P = L.first;

    if (L.first == L.last)
    {
        L.first = Nil;
        L.last = Nil;
    }
    else
    {
        L.first = L.first->next;
        L.first->prev = Nil;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delLastAnak(listanak &L, address_anak &P)
{
    if (ListEmptyAnak(L))
    {
        P = Nil;
        return;
    }

    P = L.last;

    if (L.first == L.last)
    {
        L.first = Nil;
        L.last = Nil;
    }
    else
    {
        L.last = L.last->prev;
        L.last->next = Nil;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delAfterAnak(listanak &L, address_anak &P, address_anak Prec)
{
    P = Nil;

    if (ListEmptyAnak(L) || Prec == Nil)
    {
        return;
    }

    if (!fFindElmanak(L, Prec))
    {
        return;
    }

    if (Prec->next == Nil)
    {
        return;
    }

    P = Prec->next;
    Prec->next = P->next;

    if (P == L.last)
    {
        L.last = Prec;
    }
    else
    {
        P->next->prev = Prec;
    }

    P->next = Nil;
    P->prev = Nil;
}

void delPAnak(listanak &L, infotypeanak X)
{
    address_anak P = findElm(L, X);

    if (P == Nil)
    {
        return;
    }

    if (P == L.first)
    {
        delFirstAnak(L, P);
    }
    else if (P == L.last)
    {
        delLastAnak(L, P);
    }
    else
    {
        address_anak Prec = findBeforeAnak(L, X, P);
        delAfterAnak(L, P, Prec);
    }

    dealokasiAnak(P);
}

void printInfo(listinduk L)
{
    address P = L.first;

    while (P != Nil)
    {
        cout << "Parent : " << P->info << endl;
        cout << "Child :" << endl;

        printInfoAnak(P->lanak);

        cout << "------------------------" << endl;

        P = P->next;
    }
}

int nbList(listinduk L)
{
    int jumlah = 0;
    address P = L.first;

    while (P != Nil)
    {
        jumlah++;
        P = P->next;
    }

    return jumlah;
}

void printInfoAnak(listanak L)
{
    address_anak P = L.first;

    while (P != Nil)
    {
        cout << "  Child : " << P->info << endl;
        P = P->next;
    }
}

int nbListAnak(listanak L)
{
    int jumlah = 0;
    address_anak P = L.first;

    while (P != Nil)
    {
        jumlah++;
        P = P->next;
    }

    return jumlah;
}

void delAll(listinduk &L)
{
    while (!ListEmpty(L))
    {
        address P;
        delFirst(L, P);

        while (!ListEmptyAnak(P->lanak))
        {
            address_anak C;
            delFirstAnak(P->lanak, C);
            dealokasiAnak(C);
        }

        dealokasi(P);
    }
}


penjelasan mll.cpp
### Penjelasan mll.cpp
Kode MLL.cpp tersebut merupakan implementasi dari berbagai operasi Multi Linked List yang telah dideklarasikan pada file MULTILIST.h. Program menggunakan struktur Double Linked List pada list induk dan list anak, sehingga setiap node memiliki pointer next dan prev untuk menghubungkan elemen sebelumnya dan berikutnya. Fungsi ListEmpty() dan ListEmptyAnak() digunakan untuk memeriksa kondisi list, sedangkan CreateList() dan CreateListAnak() berfungsi untuk menginisialisasi list dalam keadaan kosong. Proses alokasi dan dealokasi memori dilakukan melalui fungsi alokasi(), alokasiAnak(), dealokasi(), dan dealokasiAnak(). Program juga menyediakan fungsi pencarian elemen berdasarkan informasi maupun alamat node, pemeriksaan keberadaan elemen, serta pencarian node sebelumnya. Operasi penambahan dan penghapusan data dapat dilakukan pada posisi awal, akhir, maupun setelah elemen tertentu, baik pada list induk maupun list anak. Fungsi delP() dan delPAnak() digunakan untuk menghapus elemen berdasarkan nilai informasinya, termasuk menghapus seluruh node anak yang terhubung ketika suatu node induk dihapus. Selain itu, fungsi printInfo() dan printInfoAnak() digunakan untuk menampilkan struktur serta isi list, sedangkan nbList() dan nbListAnak() digunakan untuk menghitung jumlah elemen pada masing-masing list. Pada bagian akhir, fungsi delAll() digunakan untuk menghapus seluruh elemen induk beserta node anaknya dan membebaskan memori yang digunakan. Dengan implementasi tersebut, Multi Linked List dapat mengelola data yang memiliki hubungan induk dan anak secara dinamis, terstruktur, serta mendukung berbagai operasi pengolahan data.



### 3. main.cpp

```C++
source code main.cpp
```
#include "mll.h"

int main()
{
    listinduk L;
    listanak A;

    address P, Prec;
    address_anak C;

    CreateList(L);
    CreateListAnak(A);

    cout << "=== INSERT PARENT ===" << endl;

    P = alokasi(10);
    insertFirst(L, P);

    P = alokasi(20);
    insertLast(L, P);

    P = alokasi(30);
    insertLast(L, P);

    cout << "=== INSERT AFTER PARENT ===" << endl;

    Prec = findElm(L, 20);
    P = alokasi(25);
    insertAfter(L, P, Prec);

    cout << "=== INSERT CHILD ===" << endl;

    C = alokasiAnak(101);
    insertFirstAnak(Prec->lanak, C);

    C = alokasiAnak(102);
    insertLastAnak(Prec->lanak, C);

    C = alokasiAnak(103);
    insertLastAnak(Prec->lanak, C);

    cout << "=== DATA MULTI LINKED LIST ===" << endl;
    printInfo(L);

    cout << "Jumlah Parent : " << nbList(L) << endl;
    cout << "Jumlah Child Parent 20 : "
         << nbListAnak(Prec->lanak) << endl;

    cout << "=== DELETE CHILD ===" << endl;

    C = Nil;
    delFirstAnak(Prec->lanak, C);
    dealokasiAnak(C);

    printInfo(L);

    cout << "=== DELETE PARENT 25 ===" << endl;
    delP(L, 25);

    printInfo(L);

    cout << "=== DELETE SEMUA LIST ===" << endl;
    delAll(L);

    cout << "Program selesai." << endl;

    return 0;
}

### Output Unguided 3 :


##### Output 1

contoh :
![Screenshot Output soal 1] (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Modul%2013/output/soal%201.png)

penjelasan main.cpp
### Penjelasan main.cpp
Kode `main.cpp` tersebut merupakan program utama yang digunakan untuk menguji berbagai operasi Multi Linked List melalui pengelolaan data induk dan anak. Program diawali dengan mendeklarasikan list induk dan list anak, kemudian menginisialisasi keduanya menggunakan fungsi `CreateList()` dan `CreateListAnak()`. Selanjutnya, program membuat beberapa node induk dengan nilai 10, 20, dan 30, yang dimasukkan ke dalam list menggunakan operasi `insertFirst()` dan `insertLast()`. Program juga menguji operasi penyisipan elemen setelah node tertentu dengan menambahkan node bernilai 25 setelah node induk bernilai 20 menggunakan fungsi `insertAfter()`. Pada bagian pengelolaan node anak, program menambahkan data 101, 102, dan 103 ke dalam list anak milik node induk 20 melalui operasi `insertFirstAnak()` dan `insertLastAnak()`. Seluruh data kemudian ditampilkan menggunakan fungsi `printInfo()`, sedangkan jumlah node induk dan anak dihitung menggunakan fungsi `nbList()` dan `nbListAnak()`. Program juga menguji proses penghapusan node anak pertama menggunakan `delFirstAnak()` yang dilanjutkan dengan dealokasi memori melalui `dealokasiAnak()`. Setelah itu, node induk bernilai 25 dihapus menggunakan fungsi `delP()`, termasuk seluruh node anak yang dimilikinya apabila ada. Pada tahap akhir, fungsi `delAll()` digunakan untuk menghapus seluruh elemen dalam Multi Linked List beserta node anak yang terhubung. Dengan demikian, program ini menunjukkan penerapan operasi pembuatan list, penambahan, pencarian, penampilan, penghitungan, penghapusan, serta pengelolaan memori pada struktur data Multi Linked List.

## 2. ADT MULTI LINKED LIST
2. Buatlah ADT Multi Linked list sebagai berikut di dalam file “circularlist.h”:
```C++
source code circularlist.h
#ifndef CIRCULARLIST_H
#define CIRCULARLIST_H

#include <iostream>
#include <string>

using namespace std;

#define Nil NULL

struct infotype
{
    string nama;
    string nim;
    char jenis_kelamin;
    float ipk;
};

typedef struct ElmList *address;

struct ElmList
{
    infotype info;
    address next;
};

struct List
{
    address First;
};

void CreateList(List &L);
address alokasi(infotype x);
void dealokasi(address &P);

void insertFirst(List &L, address P);
void insertAfter(List &L, address Prec, address P);
void insertLast(List &L, address P);

void deleteFirst(List &L, address &P);
void deleteAfter(List &L, address Prec, address &P);
void deleteLast(List &L, address &P);

address findElm(List L, infotype x);
void printInfo(List L);

#endif

penjelasan circularlist.h
Kode tersebut merupakan file header `circularlist.h` yang berfungsi sebagai dasar deklarasi struktur data Circular Linked List untuk menyimpan data mahasiswa. Pada bagian awal, terdapat penggunaan `#ifndef`, `#define`, dan `#endif` sebagai mekanisme pencegah agar file header tidak dideklarasikan berulang kali saat proses kompilasi. Library `<iostream>` dan `<string>` digunakan untuk mendukung operasi input-output serta penggunaan tipe data string. Struktur `infotype` mendefinisikan informasi mahasiswa yang terdiri dari nama, NIM, jenis kelamin, dan IPK. Selanjutnya, `ElmList` digunakan sebagai struktur node yang menyimpan data mahasiswa dan pointer `next` untuk menghubungkan node dengan node berikutnya, sedangkan struktur `List` memiliki pointer `First` sebagai penanda node pertama. File ini juga memuat deklarasi fungsi untuk membuat list, mengalokasikan dan membebaskan memori, menyisipkan dan menghapus data, mencari elemen berdasarkan NIM, serta menampilkan seluruh isi list. Dengan demikian, file header ini menjadi acuan bagi implementasi fungsi Circular Linked List pada file program lainnya.

### 2. circularlist.cpp
```C++
source code circularlist.cpp
```
#include "circularlist.h"

// Membuat list kosong
void CreateList(List &L)
{
    L.First = Nil;
}

// Alokasi node
address alokasi(infotype x)
{
    address P = new ElmList;

    if (P != Nil)
    {
        P->info = x;
        P->next = Nil;
    }

    return P;
}

// Dealokasi node
void dealokasi(address &P)
{
    if (P != Nil)
    {
        delete P;
        P = Nil;
    }
}

// Insert First
void insertFirst(List &L, address P)
{
    if (P == Nil)
        return;

    if (L.First == Nil)
    {
        L.First = P;
        P->next = P;
    }
    else
    {
        address Last = L.First;

        while (Last->next != L.First)
        {
            Last = Last->next;
        }

        P->next = L.First;
        Last->next = P;
        L.First = P;
    }
}

// Insert After
void insertAfter(List &L, address Prec, address P)
{
    if (L.First == Nil || Prec == Nil || P == Nil)
        return;

    address Q = L.First;

    do
    {
        if (Q == Prec)
        {
            P->next = Prec->next;
            Prec->next = P;
            return;
        }

        Q = Q->next;
    }
    while (Q != L.First);
}

// Insert Last
void insertLast(List &L, address P)
{
    if (P == Nil)
        return;

    if (L.First == Nil)
    {
        insertFirst(L, P);
    }
    else
    {
        address Last = L.First;

        while (Last->next != L.First)
        {
            Last = Last->next;
        }

        Last->next = P;
        P->next = L.First;
    }
}

// Delete First
void deleteFirst(List &L, address &P)
{
    if (L.First == Nil)
    {
        P = Nil;
        return;
    }

    P = L.First;

    if (L.First->next == L.First)
    {
        L.First = Nil;
    }
    else
    {
        address Last = L.First;

        while (Last->next != L.First)
        {
            Last = Last->next;
        }

        L.First = L.First->next;
        Last->next = L.First;
    }

    P->next = Nil;
}

// Delete After
void deleteAfter(List &L, address Prec, address &P)
{
    P = Nil;

    if (L.First == Nil || Prec == Nil)
        return;

    address Q = L.First;

    do
    {
        if (Q == Prec)
        {
            if (Prec->next == L.First)
            {
                deleteFirst(L, P);
            }
            else
            {
                P = Prec->next;
                Prec->next = P->next;
                P->next = Nil;
            }

            return;
        }

        Q = Q->next;
    }
    while (Q != L.First);
}

// Delete Last
void deleteLast(List &L, address &P)
{
    if (L.First == Nil)
    {
        P = Nil;
        return;
    }

    if (L.First->next == L.First)
    {
        deleteFirst(L, P);
    }
    else
    {
        address Last = L.First;
        address Prec = Nil;

        while (Last->next != L.First)
        {
            Prec = Last;
            Last = Last->next;
        }

        P = Last;
        Prec->next = L.First;
        P->next = Nil;
    }
}

// Find berdasarkan NIM
address findElm(List L, infotype x)
{
    if (L.First == Nil)
        return Nil;

    address P = L.First;

    do
    {
        if (P->info.nim == x.nim)
            return P;

        P = P->next;
    }
    while (P != L.First);

    return Nil;
}

// Print seluruh data
void printInfo(List L)
{
    if (L.First == Nil)
    {
        cout << "List kosong." << endl;
        return;
    }

    address P = L.First;
    int i = 1;

    do
    {
        cout << "Mahasiswa ke-" << i << endl;
        cout << "Nama           : " << P->info.nama << endl;
        cout << "NIM            : " << P->info.nim << endl;
        cout << "Jenis Kelamin  : " << P->info.jenis_kelamin << endl;
        cout << "IPK            : " << P->info.ipk << endl;
        cout << "------------------------" << endl;

        P = P->next;
        i++;
    }
    while (P != L.First);
}
penjelasan mll.cpp
### Penjelasan circularlist.cpp
Kode tersebut merupakan implementasi fungsi-fungsi dasar Circular Linked List untuk mengelola data mahasiswa. Fungsi `CreateList()` digunakan untuk membuat list kosong, sedangkan `alokasi()` dan `dealokasi()` berfungsi untuk menyediakan serta membebaskan memori node. Fungsi `insertFirst()`, `insertAfter()`, dan `insertLast()` digunakan untuk menambahkan data mahasiswa pada posisi awal, setelah node tertentu, dan posisi akhir list dengan tetap menjaga hubungan melingkar antar-node. Selanjutnya, fungsi `deleteFirst()`, `deleteAfter()`, dan `deleteLast()` digunakan untuk menghapus node dari posisi awal, setelah node tertentu, maupun posisi akhir, sekaligus memperbarui hubungan antar-node agar struktur list tetap valid. Fungsi `findElm()` digunakan untuk mencari data mahasiswa berdasarkan NIM, sedangkan `printInfo()` berfungsi menampilkan seluruh data mahasiswa yang tersimpan, meliputi nama, NIM, jenis kelamin, dan IPK. Secara keseluruhan, program ini mengimplementasikan operasi dasar Circular Linked List dengan mekanisme penunjuk node terakhir yang kembali terhubung ke node pertama sehingga membentuk struktur data melingkar.



### 3. main.cpp

```C++
source code main.cpp
```
#include "circularlist.h"

address createData(string nama, string nim,
                   char jenis_kelamin, float ipk)
{
    infotype x;

    x.nama = nama;
    x.nim = nim;
    x.jenis_kelamin = jenis_kelamin;
    x.ipk = ipk;

    return alokasi(x);
}

int main()
{
    List L, A, B, L2;

    address P1 = Nil;
    address P2 = Nil;

    infotype x;

    CreateList(L);
    CreateList(A);
    CreateList(B);
    CreateList(L2);

    cout << "=== INSERT FIRST, LAST, AFTER ===" << endl;

    P1 = createData("Danu", "04", 'L', 4.0);
    insertFirst(L, P1);

    P1 = createData("Fahmi", "06", 'L', 3.45);
    insertLast(L, P1);

    P1 = createData("Bobi", "02", 'L', 3.71);
    insertFirst(L, P1);

    P1 = createData("Ali", "01", 'L', 3.3);
    insertFirst(L, P1);

    P1 = createData("Gita", "07", 'P', 3.75);
    insertLast(L, P1);

    x.nim = "07";
    P1 = findElm(L, x);

    P2 = createData("Cindi", "03", 'P', 3.5);
    insertAfter(L, P1, P2);

    x.nim = "02";
    P1 = findElm(L, x);

    P2 = createData("Hilmi", "08", 'P', 3.3);
    insertAfter(L, P1, P2);

    x.nim = "04";
    P1 = findElm(L, x);

    P2 = createData("Eli", "05", 'P', 3.4);
    insertAfter(L, P1, P2);

    cout << endl;
    cout << "=== DATA MAHASISWA ===" << endl;

    printInfo(L);

    cout << "=== TEST FIND ===" << endl;

    x.nim = "03";
    P1 = findElm(L, x);

    if (P1 != Nil)
    {
        cout << "Data ditemukan: " << P1->info.nama << endl;
    }
    else
    {
        cout << "Data tidak ditemukan." << endl;
    }

    cout << endl;
    cout << "=== DELETE FIRST ===" << endl;

    deleteFirst(L, P1);
    if (P1 != Nil)
    {
        cout << "Data dihapus: " << P1->info.nama << endl;
        dealokasi(P1);
    }

    printInfo(L);

    cout << "=== DELETE LAST ===" << endl;

    deleteLast(L, P1);
    if (P1 != Nil)
    {
        cout << "Data dihapus: " << P1->info.nama << endl;
        dealokasi(P1);
    }

    printInfo(L);

    cout << "=== DELETE AFTER ===" << endl;

    x.nim = "02";
    P1 = findElm(L, x);

    if (P1 != Nil)
    {
        deleteAfter(L, P1, P2);

        if (P2 != Nil)
        {
            cout << "Data dihapus: " << P2->info.nama << endl;
            dealokasi(P2);
        }
    }

    printInfo(L);

    return 0;
}

### Output soal 2:


##### Output soal 2

contoh :
![Screenshot Output soal 2 (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Modul%2013/output/soal%202.1.png) (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Modul%2013/output/soal%202.2.png) (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Modul%2013/output/soal%202.3.png)


penjelasan main.cpp
### Penjelasan main.cpp
Program tersebut digunakan untuk menguji implementasi Circular Linked List dengan data mahasiswa yang terdiri dari nama, NIM, jenis kelamin, dan IPK. Program diawali dengan membuat beberapa list kosong, kemudian menggunakan fungsi `createData()` untuk mengisi informasi mahasiswa dan mengalokasikan node baru. Selanjutnya, program melakukan operasi penyisipan data menggunakan `insertFirst()`, `insertLast()`, dan `insertAfter()` sehingga data mahasiswa dapat ditambahkan pada bagian awal, akhir, maupun setelah node tertentu berdasarkan NIM. Setelah seluruh data dimasukkan, fungsi `printInfo()` digunakan untuk menampilkan isi list. Program kemudian menguji pencarian data mahasiswa berdasarkan NIM menggunakan `findElm()`, serta melakukan penghapusan data melalui `deleteFirst()`, `deleteLast()`, dan `deleteAfter()`. Setiap node yang berhasil dihapus akan ditampilkan informasinya dan dibebaskan dari memori menggunakan `dealokasi()`. Dengan demikian, program ini bertujuan untuk menguji fungsi dasar Circular Linked List, meliputi pembuatan list, penyisipan, pencarian, penampilan data, dan penghapusan elemen.


## Kesimpulan

Multi Linked List merupakan struktur data yang memungkinkan beberapa linked list saling terhubung untuk mengelola data yang memiliki hubungan kompleks. Struktur ini dapat digunakan untuk menyimpan data dalam bentuk induk dan anak sehingga pengelompokan serta pengelolaan data menjadi lebih terorganisir. Operasi seperti penambahan, penghapusan, pencarian, dan penelusuran data dapat dilakukan melalui hubungan antar-node yang dibentuk menggunakan pointer. Meskipun implementasinya lebih kompleks dibandingkan Single Linked List karena membutuhkan pengelolaan pointer yang lebih teliti, Multi Linked List memiliki keunggulan dalam fleksibilitas dan kemampuan merepresentasikan hubungan data yang lebih beragam. Dengan demikian, pemahaman mengenai Multi Linked List penting untuk mendukung pengembangan struktur data yang lebih kompleks dan efisien dalam pemrograman.
...

## Referensi
[1] OpenDSA. (2024). Linked Lists. OpenDSA Data Structures and Algorithms Modules. Diakses 8 Desember 2026, dari https://opendsa-server.cs.vt.edu/ODSA/Books/pubbook/odsa-all-0013bb43-a12f-4ab3-9b86-73b317f1e37e/fall-2024/Public_OpenDSA_F24/html/ListLinked.html

[2] GeeksforGeeks. (2025). Basic Terminologies of Linked List. Diakses 8 Desember 2026, dari https://www.geeksforgeeks.org/dsa/what-is-linked-list/

[3] GeeksforGeeks. (2026). Singly Linked List Tutorial. Diakses 8 Desember 2026, dari https://www.geeksforgeeks.org/dsa/singly-linked-list-tutorial/

[4] Rafi Athallah. (Tanpa tahun). Multi-Linked List (MLL). DAP Documentation. Diakses 8 Desember 2026, dari https://rafiathallah3.github.io/dap/id/data-structures/multi-linked-list/
