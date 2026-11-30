# <h1 align="center">Laporan Praktikum Modul 10 - TREE (BAGIAN PERTAMA)
 </h1>

<p align="center">Raga Prasetyo - 109082500028</p>

1. Tree dan Struktur Data Hierarki

Tree merupakan struktur data non-linear yang digunakan untuk menyimpan dan mengorganisasi data dalam bentuk hierarki yang terdiri dari node-node yang saling terhubung. Struktur Tree memiliki satu node utama yang disebut Root, kemudian node lainnya dihubungkan melalui cabang yang membentuk hubungan Parent dan Child. Setiap node dapat memiliki node turunan sesuai dengan jenis Tree yang digunakan. Tree berbeda dengan struktur data linear karena data tidak disusun dalam satu urutan berurutan, melainkan berdasarkan hubungan antar-node. Struktur Tree banyak digunakan dalam pengelolaan direktori file, struktur organisasi, sistem pencarian, serta berbagai pemrosesan data yang membutuhkan hubungan hierarkis. Pada Binary Tree, setiap node memiliki maksimal dua child, yaitu Left Child dan Right Child, sehingga struktur ini menjadi dasar dalam pengembangan Binary Search Tree [1][2].

2. Terminologi dan Karakteristik Binary Tree

Binary Tree memiliki beberapa terminologi yang digunakan untuk menjelaskan posisi dan hubungan antar-node. Root merupakan node utama yang menjadi awal dari sebuah Tree dan tidak memiliki Parent. Parent adalah node yang memiliki node turunan, sedangkan Child merupakan node yang berada langsung di bawah Parent. Sibling merupakan node yang memiliki Parent yang sama, dan Leaf merupakan node yang tidak memiliki Child. Subtree adalah bagian dari Tree yang memiliki struktur seperti Tree utama, tetapi dimulai dari node tertentu. Selain itu, Height digunakan untuk menunjukkan panjang jalur terpanjang dari node hingga Leaf, sedangkan Depth menunjukkan jarak suatu node dari Root. Pemahaman terminologi tersebut diperlukan untuk mengetahui struktur Tree serta membantu proses implementasi operasi yang melibatkan hubungan antar-node [1][2].

3. Binary Search Tree (BST)

Binary Search Tree merupakan salah satu jenis Binary Tree yang memiliki aturan pengurutan data pada setiap node. Pada BST, nilai yang lebih kecil dari node ditempatkan pada subtree kiri, sedangkan nilai yang lebih besar ditempatkan pada subtree kanan. Aturan tersebut berlaku pada seluruh node, termasuk subtree yang terbentuk dari node lainnya. Dengan karakteristik ini, BST dapat digunakan untuk menyimpan data secara terurut dan mempermudah proses pencarian karena setiap perbandingan dapat menentukan arah pencarian selanjutnya. BST juga memungkinkan data ditampilkan dalam urutan menaik melalui traversal InOrder, sehingga struktur ini banyak digunakan dalam pengelolaan data yang membutuhkan operasi pencarian, penambahan, dan penghapusan berdasarkan nilai tertentu [2][3].

4. Implementasi Binary Search Tree Menggunakan Pointer

Binary Search Tree dapat diimplementasikan menggunakan struktur linked dengan memanfaatkan pointer untuk menghubungkan setiap node. Setiap node memiliki bagian informasi yang menyimpan nilai data serta dua pointer yang mengarah ke node anak kiri dan anak kanan. Pointer Root digunakan untuk mengakses node utama pada BST, sedangkan pointer bernilai NULL menunjukkan bahwa tidak terdapat node pada posisi tersebut. Implementasi menggunakan pointer memungkinkan node dibuat secara dinamis melalui alokasi memori ketika data dimasukkan ke dalam Tree. Fungsi alokasi digunakan untuk membuat node baru dan menginisialisasi nilai serta pointer-nya, sedangkan dealokasi digunakan untuk membebaskan memori ketika node sudah tidak diperlukan. Penggunaan linked structure memungkinkan BST berkembang sesuai jumlah data yang dimasukkan tanpa membutuhkan kapasitas array yang ditentukan sejak awal [2][4].

5. Operasi Insert dan Search pada BST

Insert dan Search merupakan operasi dasar dalam Binary Search Tree. Insert digunakan untuk menambahkan node baru dengan membandingkan nilai yang akan dimasukkan terhadap node yang sedang dikunjungi. Jika nilai lebih kecil, proses dilanjutkan ke subtree kiri, sedangkan nilai yang lebih besar dilanjutkan ke subtree kanan hingga ditemukan posisi kosong untuk menempatkan node baru. Search digunakan untuk mencari data dengan menerapkan aturan perbandingan yang sama, yaitu bergerak ke kiri apabila nilai yang dicari lebih kecil dan ke kanan apabila lebih besar. Proses pencarian berhenti ketika data ditemukan atau ketika mencapai posisi NULL yang menunjukkan bahwa data tidak terdapat pada BST. Kedua operasi tersebut dapat diterapkan secara rekursif karena proses pada subtree kiri dan kanan memiliki pola yang sama dengan Tree utama [2][3][5].

6. Tree Traversal dan Pengurutan Data

Tree Traversal merupakan proses mengunjungi seluruh node pada Tree dengan urutan tertentu. Pada Binary Tree terdapat tiga metode traversal utama, yaitu PreOrder, InOrder, dan PostOrder. PreOrder mengunjungi node utama terlebih dahulu, kemudian subtree kiri dan subtree kanan. InOrder mengunjungi subtree kiri, node utama, lalu subtree kanan. PostOrder mengunjungi subtree kiri, subtree kanan, kemudian node utama. Ketiga metode tersebut dapat diimplementasikan menggunakan rekursi dengan kondisi berhenti ketika node bernilai NULL. Pada BST, traversal InOrder memiliki keunggulan karena menghasilkan data secara berurutan dari nilai terkecil hingga terbesar. Traversal dapat digunakan untuk menampilkan isi Tree, memproses seluruh node, serta membantu memahami struktur hubungan antar-node [1][3][6].

7. Penghapusan Node dan Pencarian Nilai Minimum–Maksimum

Penghapusan node pada BST dilakukan dengan memperhatikan kondisi child yang dimiliki oleh node tersebut agar aturan BST tetap terjaga. Node yang tidak memiliki child atau Leaf dapat dihapus secara langsung. Node yang memiliki satu child dapat dihapus dengan menggantikan posisinya menggunakan child yang dimiliki. Sementara itu, node yang memiliki dua child dapat digantikan menggunakan nilai Successor atau Predecessor, kemudian node pengganti dihapus dari posisi sebelumnya. Pada BST, node Most Left merupakan node dengan nilai terkecil, sedangkan Most Right merupakan node dengan nilai terbesar. Most Left diperoleh dengan mengikuti pointer Left secara berulang, sedangkan Most Right diperoleh dengan mengikuti pointer Right hingga mencapai node terakhir. Operasi tersebut dapat digunakan dalam pencarian nilai minimum dan maksimum serta mendukung proses penghapusan node pada BST [3][5][7].

8. Rekursi, Size, Height, dan Kompleksitas BST

Rekursi merupakan teknik pemrograman yang memungkinkan suatu fungsi memanggil dirinya sendiri untuk menyelesaikan permasalahan berdasarkan bagian yang lebih kecil. Pada BST, rekursi digunakan dalam operasi Insert, Search, Traversal, penghapusan Tree, serta penghitungan jumlah node dan tinggi Tree. Fungsi Size digunakan untuk menghitung jumlah seluruh node dengan menjumlahkan node saat ini, subtree kiri, dan subtree kanan. Fungsi Height digunakan untuk menghitung tinggi Tree berdasarkan subtree yang memiliki jalur terpanjang. Selain itu, penghitungan total nilai node dapat dilakukan dengan menjumlahkan informasi pada setiap node secara rekursif, sedangkan kedalaman maksimal diperoleh dengan membandingkan kedalaman subtree kiri dan kanan. Kompleksitas operasi BST dipengaruhi oleh tinggi Tree, sehingga BST yang seimbang dapat memiliki proses pencarian, penambahan, dan penghapusan yang lebih efisien dibandingkan BST yang bentuknya memanjang atau tidak seimbang. Traversal sendiri membutuhkan waktu O(n) karena setiap node dikunjungi satu kali [2][3][5][8].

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

## Guided 1

### 1. ...

```C++
source code queue.h
#ifndef QUEUE_H
#define QUEUE_H

#ifndef BST_H
#define BST_H
#define Nil nullptr

#include <iostream>
using namespace std;

typedef struct BST *node;

struct BST
{
    int angka;
    node left, right;
};

typedef node BinTree;

bool isEmpty(BinTree tree);
void createTree(BinTree &tree);
node alokasi(int angka);
void dealokasi(node nodeHapus);

void insertNode(BinTree &tree, node nodeBaru);
void searchByData(BinTree tree, int angka);
void preOrder(BinTree tree);
void inOrder(BinTree tree);
void postOrder(BinTree tree);

bool deleteNode(BinTree &tree, int angka);
node mostRight(BinTree tree);
node mostLeft(BinTree tree);
void deleteTree(BinTree &tree);
int size(BinTree tree);
int height(BinTree tree);
#endif

```

penjelasan singkat bst.h
Pada file `bst.h`, terdapat deklarasi struktur dan fungsi yang digunakan untuk membangun Binary Search Tree (BST). `#ifndef BST_H`, `#define BST_H`, dan `#endif` digunakan sebagai *header guard* agar file header tidak dibaca berulang kali saat proses kompilasi, sedangkan `Nil` didefinisikan sebagai `nullptr` untuk menandai pointer kosong. Struktur `BST` memiliki atribut `angka` sebagai tempat menyimpan nilai integer, serta `left` dan `right` sebagai pointer yang menghubungkan node dengan anak kiri dan anak kanan. Tipe `node` digunakan sebagai pointer ke struktur BST, sedangkan `BinTree` merupakan alias dari `node` yang digunakan untuk merepresentasikan pohon biner. Fungsi `isEmpty()` dan `createTree()` digunakan untuk memeriksa apakah pohon kosong dan menginisialisasi pohon, `alokasi()` dan `dealokasi()` digunakan untuk membuat serta menghapus node dari memori, dan `insertNode()` digunakan untuk memasukkan node baru ke dalam BST. Fungsi `searchByData()` digunakan untuk mencari nilai tertentu, sedangkan `preOrder()`, `inOrder()`, dan `postOrder()` digunakan untuk melakukan traversal atau penelusuran pohon dengan urutan yang berbeda. Selain itu, terdapat `deleteNode()` untuk menghapus node berdasarkan nilai, `mostRight()` dan `mostLeft()` untuk mencari node paling kanan dan paling kiri, `deleteTree()` untuk menghapus seluruh node pada pohon, `size()` untuk menghitung jumlah node, serta `height()` untuk menghitung tinggi pohon. Seluruh deklarasi tersebut menjadi dasar implementasi BST yang menggunakan pointer untuk menghubungkan setiap node dalam struktur pohon.

### 2. ...

```C++
source code bst.cpp
#include "bst.h"
#include <iostream>

using namespace std;
// NOTE : parameter tree disini maksudnya merujuk ke node; baik itu node root atau node lain dari tree

bool isEmpty(BinTree tree)
{
    if (tree == Nil)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void createTree(BinTree &tree)
{
    tree = Nil;
}

node alokasi(int angkaInput)
{
    node nodeBaru = new BST;
    nodeBaru->angka = angkaInput;
    nodeBaru->left = Nil;
    nodeBaru->right = Nil;
    return nodeBaru;
}

void dealokasi(node nodeHapus)
{
    delete nodeHapus;
}

void insertNode(BinTree &tree, node nodeBaru)
{
    if (tree == Nil)
    {
        tree = nodeBaru;
        cout << "Node " << nodeBaru->angka << " berhasil ditambahkan ke dalam tree!" << endl;
        return;
    }
    else if (nodeBaru->angka < tree->angka)
    {
        insertNode(tree->left, nodeBaru);
    }
    else if (nodeBaru->angka > tree->angka)
    {
        insertNode(tree->right, nodeBaru);
    }
}

void searchByData(BinTree tree, int angkaCari)
{
    if (isEmpty(tree) == true)
    {
        cout << "Tree kosong!" << endl;
    }
    else
    {
        node nodeBantu = tree;
        node parent = Nil;
        bool ketemu = false;
        while (nodeBantu != Nil)
        {
            if (angkaCari < nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->left;
            }
            else if (angkaCari > nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->right;
            }
            else if (angkaCari == nodeBantu->angka)
            {
                ketemu = true;
                break;
            }
        }
        if (ketemu == false)
        {
            cout << "Data tidak ditemukan" << endl;
        }
        else if (ketemu == true)
        {
            cout << "Data ditemukan didalam tree!" << endl;
            cout << "Data Angka : " << nodeBantu->angka << endl;

            // menampilkan parentnya & pengecekan sibling
            node sibling = Nil;
            if (parent != Nil)
            {
                cout << "Parent : " << parent->angka << endl;
                if (parent->left == nodeBantu)
                {
                    sibling = parent->right;
                }
                else if (parent->right == nodeBantu)
                {
                    sibling = parent->left;
                }
            }
            else
            {
                cout << "Parent : - (node root)" << endl;
            }

            // menampilkan siblingnya
            if (sibling != Nil)
            {
                cout << "Sibling : " << sibling->angka << endl;
            }
            else
            {
                cout << "Sibling : - " << endl;
            }

            // menampilkan childnya
            if (nodeBantu->left != Nil)
            {
                cout << "Child kiri : " << nodeBantu->left->angka << endl;
            }
            else if (nodeBantu->left == Nil)
            {
                cout << "Child kiri : -" << endl;
            }
            if (nodeBantu->right != Nil)
            {
                cout << "Child kanan : " << nodeBantu->right->angka << endl;
            }
            else if (nodeBantu->right == Nil)
            {
                cout << "Child kanan : -" << endl;
            }
        }
    }
}

void preOrder(BinTree tree)
{ // tengah - kiri - kanan atau root - child kiri - child kanan
    if (tree == Nil)
    {
        return;
    }
    cout << tree->angka << " - ";
    preOrder(tree->left);
    preOrder(tree->right);
}

void inOrder(BinTree tree)
{ // kiri - tengah - kanan atau child kiri - root - child kanan
    if (tree == Nil)
    {
        return;
    }
    inOrder(tree->left);
    cout << tree->angka << " - ";
    inOrder(tree->right);
}

void postOrder(BinTree tree)
{ // kiri - kanan - tengah atau child kiri - child kanan - root
    if (tree == Nil)
    {
        return;
    }
    postOrder(tree->left);
    postOrder(tree->right);
    cout << tree->angka << " - ";
}

bool deleteNode(BinTree &tree, int angka)
{
    if (tree == Nil)
    {
        return false; // data tidak ditemukan di subtree ini
    }
    else
    {
        if (angka < tree->angka)
        {
            return deleteNode(tree->left, angka);
        }
        else if (angka > tree->angka)
        {
            return deleteNode(tree->right, angka);
        }
        else
        {
            // jika node yang mau dihapus ditemukan
            // Case 1 : node yang mau dihapus adalah leaf
            if (tree->left == Nil && tree->right == Nil)
            {
                node tmp = tree;
                tree = Nil;
                dealokasi(tmp);
            }
            // Case 2 : node yang mau dihapus hanya punya right child
            else if (tree->left == Nil)
            {
                node tmp = tree;
                tree = tree->right;
                dealokasi(tmp);
            }
            // Case 3 : node yang mau dihapus hanya punya left child
            else if (tree->right == Nil)
            {
                node tmp = tree;
                tree = tree->left;
                dealokasi(tmp);
            }
            // Case 4 : jika node yang mau dihapus punya dua child, maka ambil mostleft dari subtree kanan untuk menggantikan node yang mau dihapus
            else
            {
                // mostleft dari subtree kanan = node successor (node penerus)
                node successor = mostLeft(tree->right);
                // salin data successor ke node saat ini
                tree->angka = successor->angka;
                // hapus successor pada subtree kanan
                return deleteNode(tree->right, successor->angka);
            }
            return true; // berhasil dihapus
        }
    }
}

node mostRight(BinTree tree)
{
    while (tree->right != Nil)
    {
        tree = tree->right;
    }
    return tree;
}

node mostLeft(BinTree tree)
{
    while (tree->left != Nil)
    {
        tree = tree->left;
    }
    return tree;
}

void deleteTree(BinTree &tree)
{
    if (tree == Nil)
    {
        return;
    }
    else
    {
        deleteTree(tree->left);
        deleteTree(tree->right);
        dealokasi(tree);
        tree = Nil;
    }
}

int size(BinTree tree)
{ // mengembalikan jumlah semua node
    if (isEmpty(tree) == true)
    {
        return 0;
    }
    else
    {
        return 1 + size(tree->left) + size(tree->right);
    }
    cout << endl;
}

int height(BinTree tree)
{ // mengembalikan jumlah level tree
    if (isEmpty(tree) == true)
    {
        return -1; // tree kosong jika height = -1
    }
    else
    {
        int hl = height(tree->left);
        int hr = height(tree->right);
        int maxHeight;
        if (hl > hr)
        {
            maxHeight = hl;
        }
        else
        {
            maxHeight = hr;
        }
        return 1 + maxHeight;
    }
    cout << endl;
}

penjelasan singkat bst.cpp
Pada file `bst.cpp`, terdapat implementasi fungsi-fungsi Binary Search Tree (BST) yang sebelumnya telah dideklarasikan pada file `bst.h`. Fungsi `isEmpty()` digunakan untuk memeriksa apakah tree kosong dengan membandingkan pointer terhadap `Nil`, sedangkan `createTree()` digunakan untuk menginisialisasi tree menjadi kosong. Fungsi `alokasi()` berfungsi membuat node baru, mengisi nilai `angka`, serta mengatur pointer `left` dan `right` menjadi `Nil`, sementara `dealokasi()` digunakan untuk menghapus node dari memori. Fungsi `insertNode()` digunakan untuk memasukkan node baru ke dalam tree dengan membandingkan nilai angka, di mana nilai yang lebih kecil ditempatkan pada subtree kiri dan nilai yang lebih besar pada subtree kanan. Fungsi `searchByData()` digunakan untuk mencari data tertentu sekaligus menampilkan informasi node yang ditemukan, seperti parent, sibling, child kiri, dan child kanan. Selanjutnya, fungsi `preOrder()`, `inOrder()`, dan `postOrder()` digunakan untuk menelusuri seluruh node dengan urutan traversal yang berbeda. Fungsi `deleteNode()` digunakan untuk menghapus node berdasarkan nilai yang dicari dengan memperhatikan empat kondisi, yaitu node tanpa child, hanya memiliki child kanan, hanya memiliki child kiri, atau memiliki dua child. Fungsi `mostRight()` dan `mostLeft()` digunakan untuk mencari node paling kanan dan paling kiri pada subtree, sedangkan `deleteTree()` berfungsi menghapus seluruh node pada tree secara rekursif. Terakhir, fungsi `size()` digunakan untuk menghitung jumlah seluruh node yang terdapat pada tree, dan fungsi `height()` digunakan untuk menghitung tinggi tree berdasarkan level terpanjang dari struktur BST. Dengan implementasi tersebut, BST dapat melakukan operasi penambahan, pencarian, penelusuran, penghapusan, serta penghitungan node dan tinggi tree menggunakan struktur pointer dan rekursi.

### 3. ...

```C++
source code main.cpp
```
#include <iostream>
#include "bst.h"

using namespace std;

int main()
{
    BinTree tree;
    createTree(tree);

    int pilih, angka;

    do
    {
        cout << "========= MENU BST =========" << endl;
        cout << "1. Insert Node" << endl;
        cout << "2. Delete Node" << endl;
        cout << "3. Search Data" << endl;
        cout << "4. Tampilkan PreOrder" << endl;
        cout << "5. Tampilkan InOrder" << endl;
        cout << "6. Tampilkan PostOrder" << endl;
        cout << "7. Size Tree (jumlah node)" << endl;
        cout << "8. Height Tree (tinggi level)" << endl;
        cout << "9. Tampilkan mostright" << endl;
        cout << "10. Tampilkan mostleft" << endl;
        cout << "11. Delete Seluruh Tree" << endl;
        cout << "0. Keluar" << endl;
        cout << "pilihan anda : ";
        cin >> pilih;
        cout << endl;

        switch (pilih)
        {
        case 1:
            cout << "Masukkan angka: ";
            cin >> angka;
            insertNode(tree, alokasi(angka));
            cout << endl;
            break;

        case 2:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dihapus: ";
                cin >> angka;
                if (deleteNode(tree, angka))
                {
                    cout << "Data " << angka << " berhasil dihapus!" << endl;
                }
                else
                {
                    cout << "Data " << angka << " tidak ditemukan!" << endl;
                }
            }
            cout << endl;
            break;

        case 3:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dicari: ";
                cin >> angka;
                searchByData(tree, angka);
            }
            cout << endl;
            break;

        case 4:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PreOrder : ";
                preOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 5:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "InOrder : ";
                inOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 6:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PostOrder : ";
                postOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 7:
            cout << "Size Tree = " << size(tree) << endl;
            cout << endl;
            break;

        case 8:
            cout << "Height Tree = " << height(tree) << endl;
            cout << endl;
            break;

        case 9:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
                cout << endl;
            }
            else
            {
                cout << "Mostright : " << mostRight(tree)->angka << endl;
                cout << endl;
            }
            break;

        case 10:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
                cout << endl;
            }
            else
            {
                cout << "Mostleft : " << mostLeft(tree)->angka << endl;
                cout << endl;
            }
            break;

        case 11:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                deleteTree(tree);
                cout << "Seluruh tree berhasil dihapus!" << endl;
            }
            cout << endl;
            break;

        case 0:
            cout << "Keluar dari program..." << endl;
            break;

        default:
            cout << "Pilihan tidak valid!" << endl;
            break;
        }

    } while (pilih != 0);

    return 0;
}

penjelasan singkat main.cpp
Pada file `main.cpp`, program utama digunakan untuk menjalankan dan mengelola Binary Search Tree (BST) melalui menu interaktif yang ditampilkan kepada pengguna. Pada awal program, variabel `tree` dideklarasikan sebagai `BinTree` dan diinisialisasi menggunakan fungsi `createTree()` agar tree berada dalam kondisi kosong. Selanjutnya, variabel `pilih` dan `angka` digunakan untuk menampung pilihan menu serta nilai angka yang akan diproses. Perulangan `do-while` digunakan agar menu terus ditampilkan sampai pengguna memilih angka 0 untuk keluar dari program. Struktur `switch-case` digunakan untuk menjalankan fungsi sesuai pilihan pengguna, mulai dari `insertNode()` untuk menambahkan node, `deleteNode()` untuk menghapus node, `searchByData()` untuk mencari data, serta `preOrder()`, `inOrder()`, dan `postOrder()` untuk menampilkan hasil traversal tree. Menu 7 dan 8 digunakan untuk menampilkan jumlah node melalui fungsi `size()` dan tinggi tree melalui fungsi `height()`, sedangkan menu 9 dan 10 digunakan untuk menampilkan node paling kanan dan paling kiri dengan fungsi `mostRight()` dan `mostLeft()`. Menu 11 digunakan untuk menghapus seluruh node dalam tree menggunakan `deleteTree()`, dan menu 0 digunakan untuk mengakhiri program. Selain itu, setiap menu dilengkapi dengan pengecekan kondisi tree kosong menggunakan `isEmpty()` agar operasi tertentu tidak dilakukan ketika tree belum memiliki node. Dengan demikian, program utama berfungsi sebagai penghubung antara pengguna dengan seluruh operasi BST yang telah diimplementasikan pada file `bst.cpp`, sehingga setiap fungsi dapat dijalankan secara terstruktur melalui pilihan menu.

## Unguided

### 1. ADT Binary Search Tree
 1) Buatlah ADT Binary Search Tree menggunakan Linked list sebagai berikut di dalam file
“bstree.h”:
 2) Buatlah fungsi untuk menghitung jumlah node dengan fungsi berikut.
➢ fungsi hitungJumlahNode( root:address ) : integer
/* fungsi mengembalikan integer banyak node yang ada di dalam BST*/
➢ fungsi hitungTotalInfo( root:address, start:integer ) : integer
/* fungsi mengembalikan jumlah (total) info dari node-node yang ada di dalam BST*/
➢ fungsi hitungKedalaman( root:address, start:integer ) : integer
/* fungsi rekursif mengembalikan integer kedalaman maksimal dari binary tree */
 3) Print tree secara pre-order dan post-order.

```C++
source code bst.h

#ifndef BSTREE_H
#define BSTREE_H

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left, right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void InOrder(address root);

int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

#endif

### Output Unguided 1 :

##### Output 1

contoh :
![Screenshot Output Unguided 1_1]


penjelasan unguided 1

### Penjelasan bst.h
Pada file `bst.h`, terdapat deklarasi tipe data dan fungsi-fungsi yang digunakan untuk membangun Binary Search Tree (BST) dengan struktur pointer. `typedef int infotype` digunakan untuk mendefinisikan tipe data informasi yang disimpan dalam node sebagai integer, sedangkan `typedef struct Node *address` digunakan untuk mendefinisikan pointer yang mengarah ke struktur `Node`. Struktur `Node` memiliki atribut `info` untuk menyimpan nilai data serta `left` dan `right` untuk menghubungkan node dengan anak kiri dan anak kanan. Tipe `address` digunakan sebagai alamat node dalam tree. Fungsi `alokasi()` digunakan untuk membuat node baru berdasarkan nilai yang diberikan, `insertNode()` digunakan untuk memasukkan data ke dalam tree, `findNode()` digunakan untuk mencari node berdasarkan nilai tertentu, dan `InOrder()` digunakan untuk menampilkan data BST dengan urutan traversal InOrder. Selain itu, terdapat tiga fungsi rekursif tambahan, yaitu `hitungJumlahNode()` untuk menghitung jumlah seluruh node dalam tree, `hitungTotalInfo()` untuk menghitung total nilai data pada seluruh node, serta `hitungKedalaman()` untuk menghitung kedalaman maksimal tree berdasarkan parameter awal `start`. Deklarasi fungsi-fungsi tersebut nantinya akan diimplementasikan pada file `.cpp` agar operasi BST dapat dijalankan sesuai kebutuhan program.

### 2. bst.cpp
```C++
source code bst.cpp
```
#include "bst.h"
#include <iostream>

using namespace std;

address alokasi(infotype x) {
    address p = new Node;
    p->info = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

address findNode(infotype x, address root) {
    if (root == NULL) {
        return NULL;
    } else if (root->info == x) {
        return root;
    } else if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void insertNode(address &root, infotype x) {
    if (findNode(x, root) == NULL) {
        if (root == NULL) {
            root = alokasi(x);
        } else if (x < root->info) {
            insertNode(root->left, x);
        } else {
            insertNode(root->right, x);
        }
    }
}

void InOrder(address root) {
    if (root != NULL) {
        InOrder(root->left);
        cout << root->info << " - ";
        InOrder(root->right);
    }
}

int hitungJumlahNode(address root) {
    if (root == NULL) {
        return 0;
    } else {
        return 1 + hitungJumlahNode(root->left)
                 + hitungJumlahNode(root->right);
    }
}

int hitungTotalInfo(address root, int start) {
    if (root == NULL) {
        return start;
    } else {
        start = start + root->info;
        start = hitungTotalInfo(root->left, start);
        start = hitungTotalInfo(root->right, start);
        return start;
    }
}

int hitungKedalaman(address root, int start) {
    if (root == NULL) {
        return start;
    } else {
        int kiri = hitungKedalaman(root->left, start + 1);
        int kanan = hitungKedalaman(root->right, start + 1);

        if (kiri > kanan) {
            return kiri;
        } else {
            return kanan;
        }
    }
}


### Output Unguided 2 :

##### Output 1

contoh :
![Screenshot Output Unguided 2_1]


penjelasan bst.cpp
### Penjelasan bst.cpp
Pada file `bst.cpp`, terdapat implementasi fungsi-fungsi Binary Search Tree (BST) yang telah dideklarasikan pada file `bst.h`. Fungsi `alokasi()` digunakan untuk membuat node baru, mengisi nilai `info`, serta menginisialisasi pointer `left` dan `right` menjadi `NULL`. Fungsi `findNode()` digunakan untuk mencari nilai tertentu pada tree secara rekursif dengan membandingkan nilai yang dicari terhadap node saat ini, kemudian melanjutkan pencarian ke subtree kiri atau kanan. Fungsi `insertNode()` digunakan untuk memasukkan data baru ke dalam BST dengan menempatkan nilai yang lebih kecil pada bagian kiri dan nilai yang lebih besar pada bagian kanan, serta memeriksa keberadaan data terlebih dahulu agar tidak terjadi duplikasi node. Selanjutnya, fungsi `InOrder()` digunakan untuk menampilkan data tree dengan urutan subtree kiri, node saat ini, kemudian subtree kanan, sehingga data BST ditampilkan secara berurutan dari nilai terkecil ke terbesar. Fungsi `hitungJumlahNode()` digunakan untuk menghitung jumlah seluruh node dengan menjumlahkan node saat ini, subtree kiri, dan subtree kanan secara rekursif. Fungsi `hitungTotalInfo()` digunakan untuk menjumlahkan seluruh nilai `info` pada node dengan memanfaatkan parameter `start` sebagai nilai akumulasi sementara yang terus diperbarui selama proses traversal. Sementara itu, fungsi `hitungKedalaman()` digunakan untuk menentukan kedalaman maksimal tree dengan menghitung kedalaman subtree kiri dan kanan, kemudian mengambil nilai yang lebih besar sebagai hasil kedalaman tree. Dengan implementasi tersebut, program dapat melakukan operasi penambahan, pencarian, penelusuran InOrder, penghitungan jumlah node, total nilai data, serta kedalaman BST secara rekursif.


### 3. main.cpp

```C++
source code main.cpp
```
#include <iostream>
#include "bst.h"

using namespace std;

int main() {
    cout << "Hello World" << endl;

    address root = NULL;

    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);

    InOrder(root);
    cout << endl;

    cout << "kedalaman : "
         << hitungKedalaman(root, 1) << endl;

    cout << "jumlah node : "
         << hitungJumlahNode(root) << endl;

    cout << "total : "
         << hitungTotalInfo(root, 0) << endl;

    return 0;
}



### Output Unguided 3 :


##### Output 1

contoh :
![Screenshot Output Unguided 3_1] (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Pertemuan2_Modul5/Output-Unguided2-1.png)

penjelasan main.cpp
### Penjelasan main.cpp
Pada file `main.cpp`, program utama digunakan untuk menjalankan implementasi Binary Search Tree (BST) dan menguji fungsi-fungsi yang telah dibuat pada file `bst.cpp`. Program diawali dengan menampilkan teks “Hello World”, kemudian mendeklarasikan variabel `root` bertipe `address` yang diinisialisasi dengan `NULL` sebagai penanda bahwa tree masih kosong. Selanjutnya, fungsi `insertNode()` dipanggil secara berulang untuk memasukkan data angka 1, 2, 6, 4, 5, 3, 6, dan 7 ke dalam tree, di mana data duplikat seperti angka 6 tidak akan dimasukkan kembali karena telah terdapat pada tree. Fungsi `InOrder()` kemudian digunakan untuk menampilkan seluruh data dengan urutan dari nilai terkecil hingga terbesar. Setelah itu, program menampilkan kedalaman tree menggunakan fungsi `hitungKedalaman()` dengan nilai awal `start` sebesar 1, menghitung jumlah node menggunakan fungsi `hitungJumlahNode()`, serta menghitung total seluruh nilai data menggunakan fungsi `hitungTotalInfo()` dengan nilai awal 0. Terakhir, `return 0` digunakan untuk menandakan bahwa program telah selesai dijalankan dengan normal. Dengan demikian, file `main.cpp` berfungsi sebagai program pengujian untuk memastikan bahwa proses penyisipan data, traversal InOrder, perhitungan kedalaman, jumlah node, dan total nilai pada BST dapat berjalan sesuai dengan hasil yang diharapkan.

## Kesimpulan

Pada Modul 10 dan Praktikum Minggu 11, dipelajari konsep rekursi, Tree, Binary Tree, dan Binary Search Tree beserta implementasinya menggunakan bahasa C++. Tree merupakan struktur data non-linear yang memiliki hubungan hierarki antar-node, sedangkan Binary Search Tree memiliki aturan pengurutan nilai pada subtree kiri dan kanan. Melalui praktikum, operasi BST seperti insert, search, delete, traversal, pencarian node paling kiri dan paling kanan, serta penghitungan size dan height dapat diimplementasikan menggunakan pointer dan fungsi rekursif. Selain itu, fungsi rekursif dapat digunakan untuk menghitung jumlah node, total nilai data, dan kedalaman maksimal tree. Praktikum ini memberikan pemahaman mengenai cara mengelola data secara terstruktur menggunakan BST serta bagaimana rekursi dapat membantu menyelesaikan proses pengolahan data pada struktur tree.
...

## Referensi

[1] Cornell University. (2004). CS312 Lecture 10: Graphs, Trees, Binary Search Trees. Cornell University. https://www.cs.cornell.edu/courses/cs312/2004fa/lectures/lecture10.htm

[2] University of Washington. (2020). L08: BST – CSE332. https://courses.cs.washington.edu/courses/cse332/20sp/lectures/08-BST.pdf

[3] Cornell University. (2025). 17. Binary Search Trees – CS 2110. https://www.cs.cornell.edu/courses/cs2110/2025fa/lectures/lec17/

[4] San Diego Miramar College. (n.d.). Binary Search Trees. Dr. Khan's Computer Science Courses. https://d-khan.github.io/cisc-courses/data-structures/lectures/binary_search_trees/

[5] e-PG Pathshala. (n.d.). Binary Search Trees – II: Data Structures. INFLIBNET. https://ebooks.inflibnet.ac.in/csp01/chapter/binary-search-trees-ii/

[6] University of Washington. (2021). L08: BST – Traversals: Recursive Implementation. CSE332. https://courses.cs.washington.edu/courses/cse332/21sp/lectures/08-BST.pdf

[7] New York University. (n.d.). Binary Search Trees: Standard Deletion Algorithm. https://cs.nyu.edu/~yap/classes/funAlgo/03s/lect/l3/l.pdf

[8] University of Hawaiʻi. (n.d.). ICS 311 #8: Binary Search Trees. https://courses.ics.hawaii.edu/ics311/f26/Notes/Topic-08.html