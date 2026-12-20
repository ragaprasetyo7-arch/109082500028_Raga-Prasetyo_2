# <h1 align="center">Laporan Praktikum Modul 14 - GRAPH
 </h1>

<p align="center">Raga Prasetyo - 109082500028</p>
1. Implementasi Graph Menggunakan Adjacency Matrix
Adjacency Matrix merupakan salah satu metode representasi Graph yang menggunakan ARRAY dua dimensi atau matriks untuk menyimpan hubungan antar-vertex. Ukuran matriks ditentukan berdasarkan jumlah vertex yang terdapat dalam Graph, sehingga apabila terdapat V vertex, matriks yang digunakan memiliki ukuran V × V. Setiap elemen matriks menunjukkan hubungan antara dua vertex, dengan nilai 1 apabila terdapat edge yang menghubungkan keduanya dan nilai 0 apabila tidak terdapat hubungan. Pada Weighted Graph, nilai elemen matriks dapat diganti dengan bobot dari edge yang menghubungkan kedua vertex. Untuk Graph tidak berarah, Adjacency Matrix memiliki sifat simetris karena hubungan antar-vertex berlaku dua arah. Metode ini memiliki kompleksitas ruang sebesar O(V²) dan memungkinkan pemeriksaan hubungan antara dua vertex dilakukan dalam waktu O(1). Oleh karena itu, Adjacency Matrix lebih sesuai digunakan pada Graph yang memiliki banyak hubungan antar-vertex atau disebut Dense Graph [1][2].
2. Directed Graph dan Penerapannya
Directed Graph atau Graph berarah merupakan jenis Graph yang setiap edge-nya memiliki arah tertentu untuk menunjukkan hubungan dari satu vertex menuju vertex lainnya. Berbeda dengan Undirected Graph yang memiliki hubungan dua arah, Directed Graph hanya memungkinkan hubungan sesuai dengan arah yang ditentukan. Sebagai contoh, apabila terdapat edge dari vertex A menuju vertex B, hubungan tersebut tidak secara otomatis menunjukkan bahwa vertex B juga terhubung menuju vertex A. Directed Graph dapat digunakan untuk merepresentasikan berbagai hubungan yang memiliki arah, seperti sistem pengikut pada media sosial, hubungan antarhalaman website, alur komunikasi, dan sistem navigasi. Dalam implementasinya, Directed Graph memiliki konsep In-Degree untuk menghitung jumlah edge yang masuk menuju suatu vertex dan Out-Degree untuk menghitung jumlah edge yang keluar dari suatu vertex. Konsep tersebut membantu menggambarkan arah hubungan serta tingkat keterhubungan setiap vertex dalam suatu jaringan [3][4].
3. Weighted Graph
Weighted Graph merupakan jenis Graph yang setiap edge-nya memiliki nilai atau bobot tertentu untuk menggambarkan karakteristik hubungan antara dua vertex. Bobot tersebut dapat merepresentasikan jarak, biaya, waktu tempuh, kapasitas, maupun nilai lainnya sesuai dengan kebutuhan permasalahan. Sebagai contoh, dalam sistem transportasi, setiap kota dapat direpresentasikan sebagai vertex, sedangkan jalan yang menghubungkan antarkota direpresentasikan sebagai edge yang memiliki bobot berupa jarak perjalanan. Dengan adanya bobot, Graph tidak hanya menunjukkan hubungan antar-vertex, tetapi juga memberikan informasi tambahan yang dapat digunakan untuk melakukan perhitungan dan optimasi. Weighted Graph banyak digunakan dalam sistem navigasi, jaringan komputer, perencanaan distribusi barang, dan pengelolaan jaringan komunikasi. Salah satu penerapan penting dari Weighted Graph adalah pencarian jalur terpendek menggunakan algoritma Dijkstra serta pencarian jaringan dengan total bobot minimum menggunakan algoritma Minimum Spanning Tree [5][6].
4. Konsep Degree, In-Degree, dan Out-Degree pada Graph
Degree merupakan jumlah edge yang terhubung dengan suatu vertex dalam Graph tidak berarah. Konsep ini digunakan untuk mengetahui tingkat keterhubungan suatu vertex dengan vertex lainnya. Pada Directed Graph, Degree dibedakan menjadi dua jenis, yaitu In-Degree dan Out-Degree. In-Degree merupakan jumlah edge yang masuk menuju suatu vertex, sedangkan Out-Degree merupakan jumlah edge yang keluar dari suatu vertex. Sebagai contoh, apabila vertex A memiliki tiga edge yang terhubung dengannya dalam Undirected Graph, maka Degree dari vertex A adalah 3. Sementara itu, pada Directed Graph, apabila terdapat dua edge yang masuk dan satu edge yang keluar dari vertex A, maka In-Degree bernilai 2 dan Out-Degree bernilai 1. Konsep Degree dapat digunakan untuk menganalisis tingkat keterhubungan suatu objek dalam jaringan, seperti menentukan pengguna yang memiliki banyak hubungan dalam media sosial atau perangkat yang memiliki banyak koneksi dalam jaringan komputer [3][4].
5. Path, Cycle, dan Connectivity pada Graph
Path merupakan urutan vertex yang saling terhubung melalui edge sehingga memungkinkan perpindahan dari satu vertex menuju vertex lainnya. Dalam Graph, terdapat istilah Simple Path yang menunjukkan lintasan tanpa mengunjungi vertex yang sama lebih dari satu kali. Selain Path, terdapat Cycle yang merupakan lintasan yang dimulai dan berakhir pada vertex yang sama. Sebagai contoh, apabila terdapat hubungan antara vertex A-B, B-C, dan C-A, maka A-B-C-A merupakan sebuah Cycle. Sementara itu, Connectivity merupakan konsep yang menjelaskan keterhubungan antar-vertex dalam suatu Graph. Pada Connected Graph, setiap pasangan vertex memiliki jalur yang dapat menghubungkan satu sama lain. Sebaliknya, Disconnected Graph memiliki beberapa kelompok vertex yang tidak saling terhubung. Konsep Path, Cycle, dan Connectivity banyak digunakan dalam analisis jaringan, pencarian rute, pemeriksaan keterhubungan perangkat, serta berbagai algoritma yang membutuhkan informasi mengenai jalur antar-vertex [3][7].
6. Algoritma Shortest Path Menggunakan Dijkstra
Shortest Path merupakan permasalahan dalam Graph yang bertujuan untuk menemukan jalur dengan total jarak atau bobot terkecil dari suatu vertex awal menuju vertex tujuan. Salah satu algoritma yang digunakan untuk menyelesaikan permasalahan tersebut adalah algoritma Dijkstra. Algoritma ini bekerja dengan menentukan vertex yang memiliki jarak sementara paling kecil, kemudian memperbarui jarak vertex tetangganya apabila ditemukan jalur yang lebih pendek. Proses tersebut dilakukan secara berulang hingga seluruh vertex yang dapat dijangkau telah diproses. Dalam penerapannya, algoritma Dijkstra menggunakan konsep Weighted Graph dan membutuhkan bobot edge yang tidak bernilai negatif. Algoritma ini banyak digunakan dalam sistem navigasi, pencarian rute transportasi, serta pengelolaan jaringan komputer untuk menentukan jalur dengan biaya atau jarak paling rendah. Efisiensi algoritma Dijkstra dapat ditingkatkan dengan menggunakan struktur data Priority Queue atau Min-Heap untuk membantu memilih vertex dengan jarak terkecil [6][7].
7. Minimum Spanning Tree Menggunakan Algoritma Kruskal dan Prim
Minimum Spanning Tree (MST) merupakan suatu struktur yang digunakan untuk menghubungkan seluruh vertex dalam sebuah Connected Weighted Undirected Graph tanpa membentuk siklus dan dengan total bobot edge seminimal mungkin. MST memiliki jumlah edge sebanyak V-1 apabila Graph memiliki V vertex. Terdapat dua algoritma yang umum digunakan untuk memperoleh Minimum Spanning Tree, yaitu algoritma Kruskal dan Prim. Algoritma Kruskal bekerja dengan mengurutkan seluruh edge berdasarkan bobot terkecil, kemudian memilih edge satu per satu selama penambahan edge tersebut tidak membentuk siklus. Sementara itu, algoritma Prim bekerja dengan memulai dari satu vertex tertentu, kemudian menambahkan edge dengan bobot terkecil yang menghubungkan vertex yang telah dipilih dengan vertex yang belum terhubung. Kedua algoritma tersebut menggunakan pendekatan Greedy, yaitu memilih keputusan terbaik pada setiap tahap untuk memperoleh solusi keseluruhan. Minimum Spanning Tree banyak diterapkan dalam perencanaan pembangunan jaringan komputer, pemasangan kabel komunikasi, jaringan listrik, serta perancangan jalur distribusi dengan biaya pembangunan minimum [6][8].
8. Kompleksitas Waktu dan Ruang pada Implementasi Graph
Kompleksitas waktu (Time Complexity) dan kompleksitas ruang (Space Complexity) merupakan ukuran yang digunakan untuk mengetahui efisiensi suatu algoritma berdasarkan jumlah data yang diproses. Dalam implementasi Graph, kompleksitas dipengaruhi oleh jumlah vertex (V), jumlah edge (E), serta metode representasi yang digunakan. Pada Adjacency Matrix, kebutuhan ruang penyimpanan memiliki kompleksitas O(V²) karena menggunakan matriks dua dimensi yang ukurannya bergantung pada jumlah vertex. Sementara itu, Adjacency List memiliki kompleksitas ruang O(V+E) karena hanya menyimpan vertex dan edge yang benar-benar terdapat dalam Graph. Untuk proses traversal, algoritma DFS dan BFS yang menggunakan Adjacency List memiliki kompleksitas waktu O(V+E), sedangkan implementasi menggunakan Adjacency Matrix memiliki kompleksitas O(V²). Perbedaan tersebut menunjukkan bahwa pemilihan representasi Graph perlu disesuaikan dengan karakteristik data dan kebutuhan operasi yang dilakukan. Adjacency Matrix lebih sesuai untuk Graph yang memiliki banyak edge, sedangkan Adjacency List lebih efisien untuk Graph yang memiliki jumlah edge relatif sedikit. Analisis kompleksitas diperlukan agar implementasi Graph dapat berjalan secara efektif dan penggunaan memori menjadi lebih optimal [1][2][3][9].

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
source code graph.h
#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>

using namespace std;

typedef char infograph;
typedef struct ElmNode *adrNode;
typedef struct ElmEdge *adrEdge;

struct ElmNode
{
    infograph info;
    int visited;
    adrEdge firstEdge;
    adrNode Next;
};

struct ElmEdge
{
    adrNode Node;
    adrEdge Next;
};

struct Graph
{
    adrNode First;
};

void CreateGraph(Graph &G);
adrNode AlokasiNode(infograph data);
adrEdge AlkoasiEdge(adrNode nodeTujuan);
void insertNode(Graph &G, infograph data);
void ConnectNode(Graph &G, infograph info1, infograph info2);
adrNode FindNode(Graph &G, infograph data);
void PrintInfoGraph(Graph G);
void DisconnectNode(adrNode node1, adrNode node2);
void DeleteNode(Graph &G, infograph X);
void ResetVisited(Graph &G);
void PirntBFS(Graph G, infograph StartInfo);
void PrintDFS(Graph G, infograph StartInfo);

#endif
```

penjelasan singkat queue.h
File graph.h merupakan file header yang digunakan untuk mendefinisikan struktur data Graph beserta deklarasi fungsi-fungsi yang diperlukan dalam pengelolaannya. Pada file ini, tipe data infoGraph didefinisikan menggunakan tipe data char untuk menyimpan informasi berupa karakter pada setiap node. Selain itu, terdapat deklarasi pointer adrNode yang menunjuk ke elemen node dan adrEdge yang menunjuk ke elemen edge. Struktur ElmNode digunakan untuk menyimpan informasi node, status kunjungan (visited), pointer menuju edge pertama (firstEdge), serta pointer menuju node berikutnya (Next). Sementara itu, struktur ElmEdge digunakan untuk menyimpan alamat node tujuan dan pointer menuju edge berikutnya. Struktur Graph memiliki pointer First yang menunjuk ke node pertama dalam Graph. File ini juga mendeklarasikan beberapa fungsi, seperti CreateGraph() untuk menginisialisasi Graph, AlokasiNode() dan AlokasiEdge() untuk mengalokasikan memori, InsertNode() untuk menambahkan node, FindNode() untuk mencari node, ConnectNode() untuk menghubungkan dua node, serta PrintInfoGraph() untuk menampilkan representasi Graph. Dengan demikian, file graph.h menjadi dasar pendefinisian struktur dan fungsi yang digunakan dalam implementasi Graph menggunakan metode Adjacency List.

### 2. ...

```C++
source code graph.cpp
#include "graph.h"
#include <iostream>
#include <queue>
#include <stack>

using namespace std;

void CreateGraph(Graph &G)
{
    G.First = NULL;
}

adrNode AlokasiNode(infograph data)
{
    adrNode nodeBaru = new ElmNode;
    nodeBaru->info = data;
    nodeBaru->visited = 0;
    nodeBaru->firstEdge = NULL;
    nodeBaru->Next = NULL;
    return nodeBaru;
}

adrEdge AlkoasiEdge(adrNode nodeTujuan)
{
    adrEdge edgeBaru = new ElmEdge;
    edgeBaru->Next = NULL;
    edgeBaru->Node = nodeTujuan;
    return edgeBaru;
}

void insertNode(Graph &G, infograph data)
{
    adrNode nodeBaru = AlokasiNode(data);
    if (G.First == NULL)
    {
        G.First = nodeBaru;
    }
    else
    {
        adrNode nodeBantu = G.First;
        while (nodeBantu->Next != NULL)
        {
            nodeBantu = nodeBantu->Next;
        }
        nodeBantu->Next = nodeBaru;
    }
}

void ConnectNode(Graph &G, infograph info1, infograph info2)
{
    adrNode node1 = FindNode(G, info1);
    adrNode node2 = FindNode(G, info2);
    if (node1 != NULL && node2 != NULL)
    {
        adrEdge Edge1 = AlkoasiEdge(node2);
        Edge1->Next = node1->firstEdge;
        node1->firstEdge = Edge1;

        adrEdge Edge2 = AlkoasiEdge(node1);
        Edge2->Next = node2->firstEdge;
        node2->firstEdge = Edge2;
    }
    else
    {
        cout << "Node Not Noticed" << endl;
    }
}

adrNode FindNode(Graph &G, infograph data)
{
    adrNode nodeBantu = G.First;
    while (nodeBantu != NULL)
    {
        if (nodeBantu->info == data)
        {
            return nodeBantu;
        }
        nodeBantu = nodeBantu->Next;
    }
    return NULL;
}

void PrintInfoGraph(Graph G)
{
    adrNode nodeBantu = G.First;
    while (nodeBantu != NULL)
    {
        cout << "Node" << nodeBantu->info << " Connected to: ";
        adrEdge edgeBantu = nodeBantu->firstEdge;
        while (edgeBantu != NULL)
        {
            cout << edgeBantu->Node->info << " ";
            edgeBantu = edgeBantu->Next;
        }
        cout << endl;
        nodeBantu = nodeBantu->Next;
    }
}

void DisconnectNode(adrNode node1, adrNode node2)
{
    if (node1 != NULL && node2 != NULL)
    {
        adrEdge edgeBantu = node1->firstEdge;
        adrEdge PrevE = NULL;

        while (edgeBantu != NULL && edgeBantu->Node != node2)
        {
            PrevE = edgeBantu;
            edgeBantu = edgeBantu->Next;
        }

        if (edgeBantu != NULL)
        {
            if (PrevE == NULL)
            {
                node1->firstEdge = edgeBantu->Next;
            }
            else
            {
                PrevE->Next = edgeBantu->Next;
            }
            delete edgeBantu;
        }
    }
}

void DeleteNode(Graph &G, infograph X)
{
    adrNode nodeHapus = FindNode(G, X);
    if (nodeHapus == NULL)
    {
        cout << "Node tidak ditemukan" << endl;
        return;
    }

    adrNode nodeLainnnya = G.First;
    while (nodeLainnnya != NULL)
    {
        DisconnectNode(nodeLainnnya, nodeHapus);
        nodeLainnnya = nodeLainnnya->Next;
    }

    adrEdge edgeBantu = nodeHapus->firstEdge;
    while (edgeBantu != NULL)
    {
        adrEdge tempE = edgeBantu;
        edgeBantu = edgeBantu->Next;
        delete tempE;
    }
    nodeHapus->firstEdge = NULL;

    if (G.First == nodeHapus)
    {
        G.First = nodeHapus->Next;
    }
    else
    {
        adrNode nodeBantu = G.First;
        while (nodeBantu->Next != nodeHapus)
        {
            nodeBantu = nodeBantu->Next;
        }
        nodeBantu->Next = nodeHapus->Next;
    }
    delete nodeHapus;
}

void ResetVisited(Graph &G)
{
    adrNode nodeReset = G.First;
    while (nodeReset != NULL)
    {
        nodeReset->visited = 0;
        nodeReset = nodeReset->Next;
    }
}

void PirntBFS(Graph G, infograph StartInfo)
{
    ResetVisited(G);
    adrNode StartNode = FindNode(G, StartInfo);

    if (StartNode == NULL)
    {
        return;
    }
    queue<adrNode> Qyu;

    Qyu.push(StartNode);
    StartNode->visited = 1;

    cout << "BFS Traversal: ";
    while (!Qyu.empty())
    {
        adrNode nodeBantu = Qyu.front();
        Qyu.pop();
        cout << nodeBantu->info << " - ";

        adrEdge edgeBantu = nodeBantu->firstEdge;
        while (edgeBantu != NULL)
        {
            if (edgeBantu->Node->visited == 0)
            {
                edgeBantu->Node->visited = 1;
                Qyu.push(edgeBantu->Node);
            }
            edgeBantu = edgeBantu->Next;
        }
    }
    cout << endl;
}

// Traversal Depth First Search / DFS (Menggunakan Stack)
void PrintDFS(Graph G, infograph StartInfo)
{
    ResetVisited(G);
    adrNode StartNode = FindNode(G, StartInfo);

    if (StartNode == NULL)
        return;

    stack<adrNode> Stak;

    Stak.push(StartNode);

    cout << "DFS Traversal: ";
    while (!Stak.empty())
    {
        adrNode nodeBantu = Stak.top();
        Stak.pop();

        if (nodeBantu->visited == 0)
        {
            nodeBantu->visited = 1;
            cout << nodeBantu->info << " - ";

            adrEdge edgeBantu = nodeBantu->firstEdge;
            while (edgeBantu != NULL)
            {
                if (edgeBantu->Node->visited == 0)
                {
                    Stak.push(edgeBantu->Node);
                }
                edgeBantu = edgeBantu->Next;
            }
        }
    }
    cout << endl;
}

penjelasan singkat graph.cpp
File graph.cpp merupakan file implementasi yang berisi definisi dari fungsi-fungsi yang telah dideklarasikan pada graph.h. Fungsi CreateGraph() digunakan untuk menginisialisasi Graph dengan mengatur pointer First menjadi NULL, yang menandakan bahwa Graph masih kosong. Fungsi AlokasiNode() digunakan untuk membuat node baru dengan mengalokasikan memori menggunakan new ElmNode, kemudian mengisi informasi node, mengatur status visited menjadi 0, serta menginisialisasi pointer firstEdge dan Next menjadi NULL. Selanjutnya, fungsi AlokasiEdge() digunakan untuk membuat edge baru yang menyimpan alamat node tujuan dan mengatur pointer Next menjadi NULL.

### 3. ...

```C++
source code main.cpp
```
#include "graph.h"
#include <iostream>
using namespace std;

int main()
{
    Graph G;
    CreateGraph(G);

    insertNode(G, 'A');
    insertNode(G, 'B');
    insertNode(G, 'C');
    insertNode(G, 'D');
    insertNode(G, 'E');
    insertNode(G, 'F');

    ConnectNode(G, 'A', 'B');
    ConnectNode(G, 'A', 'D');
    ConnectNode(G, 'B', 'C');
    ConnectNode(G, 'D', 'C');
    ConnectNode(G, 'C', 'E');
    ConnectNode(G, 'C', 'F');
    ConnectNode(G, 'E', 'F');

    cout << "=== HAPUS NODE E ===" << endl;
    DeleteNode(G, 'E');
    if (FindNode(G, 'E') == NULL)
    {
        cout << "Node E berhasil terhapus" << endl;
    }
    else
    {
        cout << "Node E tidak berhasil terhapus" << endl;
    }
    cout << endl;

    cout << "=== REPRESENTASI ADJACENCY LIST ===" << endl;
    PrintInfoGraph(G);
    cout << endl;

    cout << "=== HASIL TRAVERSAL ===" << endl;
    PirntBFS(G, 'A');
    PrintDFS(G, 'A');
    return 0;
}

penjelasan singkat main.cpp
File main.cpp merupakan program utama yang digunakan untuk menjalankan implementasi struktur data Graph berdasarkan fungsi-fungsi yang telah dideklarasikan pada graph.h. Program diawali dengan membuat variabel Graph bernama G, kemudian menginisialisasinya menggunakan fungsi CreateGraph(). Selanjutnya, dilakukan penambahan enam node, yaitu A, B, C, D, E, dan F menggunakan fungsi InsertNode(). Setelah seluruh node berhasil dimasukkan, program menghubungkan node-node tersebut menggunakan fungsi ConnectNode(), dengan total tujuh hubungan antar-node, yaitu A-B, A-D, B-C, D-C, C-E, C-F, dan E-F. Tahap berikutnya adalah menampilkan hasil pembentukan Graph menggunakan fungsi PrintInfoGraph(), sehingga setiap node beserta hubungan yang dimilikinya dapat ditampilkan dalam bentuk Adjacency List. Program kemudian diakhiri dengan perintah return 0 yang menandakan bahwa program telah selesai dijalankan. Dengan demikian, file main.cpp berfungsi sebagai program pengujian untuk memastikan proses pembuatan Graph, penambahan node, pembentukan edge, dan penampilan Adjacency List dapat dijalankan sesuai dengan implementasi yang telah dibuat.

### Output Guided :


##### Output 

contoh :
![Screenshot Output Guided] (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Modul%2014/Guided/guided.png)


## Unguided

### 1. ADT GRAPH TIDAK BERARAH
 1) Buatlah ADT Graph tidak berarah file “graph.h”, Buatlah implementasi ADT Graph pada file “graph.cpp” dan cobalah hasil implementasi ADT pada file “main.cpp”.
 2) Buatlah prosedur untuk menampilkanhasil penelusuran DFS. prosedur PrintDFS (Graph G, adrNode N);
 3) Buatlah prosedur untuk menampilkanhasil penelusuran DFS. prosedur PrintBFS (Graph G, adrNode N);

```C++
source code graph.h

#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>

using namespace std;

typedef char infoGraph;
typedef struct ElmNode *adrNode;
typedef struct ElmEdge *adrEdge;

struct ElmNode
{
    infoGraph info;
    int visited;
    adrEdge firstEdge;
    adrNode Next;
};

struct ElmEdge
{
    adrNode Node;
    adrEdge Next;
};

struct Graph
{
    adrNode First;
};

void CreateGraph(Graph &G);
adrNode AlokasiNode(infoGraph data);
adrEdge AlokasiEdge(adrNode nodeTujuan);
void InsertNode(Graph &G, infoGraph X);
void ConnectNode(adrNode N1, adrNode N2);
void PrintInfoGraph(Graph G);
adrNode FindNode(Graph &G, infoGraph X);
void ResetVisited(Graph &G);
void PrintDFS(Graph G, adrNode N);
void PrintBFS(Graph G, adrNode N);

#endif

### Output Unguided 1 :

##### Output 1

contoh :
![Screenshot Output Unguided 1_1]


penjelasan unguided 1

### Penjelasan graph.h
File graph.h merupakan file header yang berfungsi untuk mendeklarasikan struktur data dan fungsi-fungsi yang digunakan dalam implementasi Graph. Pada file ini terdapat tipe data infoGraph yang menggunakan tipe char, serta pointer adrNode dan adrEdge yang digunakan untuk menghubungkan elemen-elemen dalam Graph. Struktur ElmNode menyimpan informasi node, status kunjungan (visited), pointer ke edge pertama, dan pointer ke node berikutnya. Sementara itu, struktur ElmEdge digunakan untuk menyimpan hubungan antar-node melalui pointer Node dan Next. Selain itu, terdapat struktur Graph yang memiliki pointer First sebagai penunjuk node pertama. File ini juga berisi deklarasi seluruh prosedur dan fungsi yang digunakan, seperti CreateGraph, InsertNode, ConnectNode, PrintInfoGraph, PrintDFS, dan PrintBFS.

### 2. graph.cpp
```C++
source code graph.cpp
```

#include "graph.h"
#include <iostream>
#include <queue>
#include <stack>

using namespace std;

void CreateGraph(Graph &G)
{
    G.First = NULL;
}

adrNode AlokasiNode(infoGraph data)
{
    adrNode nodeBaru = new ElmNode;

    nodeBaru->info = data;
    nodeBaru->visited = 0;
    nodeBaru->firstEdge = NULL;
    nodeBaru->Next = NULL;

    return nodeBaru;
}

adrEdge AlokasiEdge(adrNode nodeTujuan)
{
    adrEdge edgeBaru = new ElmEdge;

    edgeBaru->Node = nodeTujuan;
    edgeBaru->Next = NULL;

    return edgeBaru;
}

void InsertNode(Graph &G, infoGraph X)
{
    adrNode nodeBaru = AlokasiNode(X);

    if (G.First == NULL)
    {
        G.First = nodeBaru;
    }
    else
    {
        adrNode nodeBantu = G.First;

        while (nodeBantu->Next != NULL)
        {
            nodeBantu = nodeBantu->Next;
        }

        nodeBantu->Next = nodeBaru;
    }
}

void ConnectNode(adrNode N1, adrNode N2)
{
    if (N1 != NULL && N2 != NULL && N1 != N2)
    {
        adrEdge Edge1 = AlokasiEdge(N2);
        Edge1->Next = N1->firstEdge;
        N1->firstEdge = Edge1;

        adrEdge Edge2 = AlokasiEdge(N1);
        Edge2->Next = N2->firstEdge;
        N2->firstEdge = Edge2;
    }
}

adrNode FindNode(Graph &G, infoGraph X)
{
    adrNode nodeBantu = G.First;

    while (nodeBantu != NULL)
    {
        if (nodeBantu->info == X)
        {
            return nodeBantu;
        }

        nodeBantu = nodeBantu->Next;
    }

    return NULL;
}

void PrintInfoGraph(Graph G)
{
    adrNode nodeBantu = G.First;

    while (nodeBantu != NULL)
    {
        cout << "Node " << nodeBantu->info << " connected to: ";

        adrEdge edgeBantu = nodeBantu->firstEdge;

        while (edgeBantu != NULL)
        {
            cout << edgeBantu->Node->info << " ";
            edgeBantu = edgeBantu->Next;
        }

        cout << endl;
        nodeBantu = nodeBantu->Next;
    }
}

void ResetVisited(Graph &G)
{
    adrNode nodeBantu = G.First;

    while (nodeBantu != NULL)
    {
        nodeBantu->visited = 0;
        nodeBantu = nodeBantu->Next;
    }
}

void PrintDFS(Graph G, adrNode N)
{
    if (N == NULL)
    {
        cout << "Node tidak ditemukan!" << endl;
        return;
    }

    ResetVisited(G);

    stack<adrNode> Stak;
    Stak.push(N);

    cout << "DFS Traversal: ";

    while (!Stak.empty())
    {
        adrNode nodeBantu = Stak.top();
        Stak.pop();

        if (nodeBantu->visited == 0)
        {
            nodeBantu->visited = 1;
            cout << nodeBantu->info << " ";

            adrEdge edgeBantu = nodeBantu->firstEdge;

            while (edgeBantu != NULL)
            {
                if (edgeBantu->Node->visited == 0)
                {
                    Stak.push(edgeBantu->Node);
                }

                edgeBantu = edgeBantu->Next;
            }
        }
    }

    cout << endl;
}

void PrintBFS(Graph G, adrNode N)
{
    if (N == NULL)
    {
        cout << "Node tidak ditemukan!" << endl;
        return;
    }

    ResetVisited(G);

    queue<adrNode> Qyu;

    Qyu.push(N);
    N->visited = 1;

    cout << "BFS Traversal: ";

    while (!Qyu.empty())
    {
        adrNode nodeBantu = Qyu.front();
        Qyu.pop();

        cout << nodeBantu->info << " ";

        adrEdge edgeBantu = nodeBantu->firstEdge;

        while (edgeBantu != NULL)
        {
            if (edgeBantu->Node->visited == 0)
            {
                edgeBantu->Node->visited = 1;
                Qyu.push(edgeBantu->Node);
            }

            edgeBantu = edgeBantu->Next;
        }
    }

    cout << endl;
}

### Output Unguided 2 :

##### Output 1

contoh :
![Screenshot Output Unguided 2_1]


penjelasan graph.cpp
### Penjelasan graph.cpp
File graph.cpp merupakan file implementasi yang berisi definisi dari seluruh prosedur dan fungsi yang telah dideklarasikan pada graph.h. Implementasi diawali dengan prosedur CreateGraph untuk membuat Graph kosong, kemudian AlokasiNode dan AlokasiEdge untuk mengalokasikan memori bagi node dan edge baru. Prosedur InsertNode digunakan untuk menambahkan node ke dalam Graph, sedangkan ConnectNode berfungsi menghubungkan dua node sehingga membentuk Graph tidak berarah. Fungsi FindNode digunakan untuk mencari node berdasarkan informasi yang dimiliki, sementara PrintInfoGraph menampilkan hubungan antar-node dalam bentuk Adjacency List. Selain itu, terdapat prosedur ResetVisited untuk mengatur ulang status kunjungan setiap node. File ini juga mengimplementasikan dua metode penelusuran Graph, yaitu PrintDFS menggunakan struktur data Stack untuk menelusuri node sedalam mungkin sebelum kembali ke node sebelumnya, serta PrintBFS menggunakan struktur data Queue untuk menelusuri node berdasarkan tingkat kedekatannya dari node awal.

### 3. main.cpp

```C++
source code main.cpp
```

#include "graph.h"
#include <iostream>

using namespace std;

int main()
{
    Graph G;

    CreateGraph(G);

    InsertNode(G, 'A');
    InsertNode(G, 'B');
    InsertNode(G, 'C');
    InsertNode(G, 'D');
    InsertNode(G, 'E');
    InsertNode(G, 'F');

    ConnectNode(FindNode(G, 'A'), FindNode(G, 'B'));
    ConnectNode(FindNode(G, 'A'), FindNode(G, 'D'));
    ConnectNode(FindNode(G, 'B'), FindNode(G, 'C'));
    ConnectNode(FindNode(G, 'D'), FindNode(G, 'C'));
    ConnectNode(FindNode(G, 'C'), FindNode(G, 'E'));
    ConnectNode(FindNode(G, 'C'), FindNode(G, 'F'));
    ConnectNode(FindNode(G, 'E'), FindNode(G, 'F'));

    cout << "=== REPRESENTASI ADJACENCY LIST ===" << endl;
    PrintInfoGraph(G);

    cout << endl;

    cout << "=== HASIL TRAVERSAL DFS ===" << endl;
    PrintDFS(G, FindNode(G, 'A'));

    cout << endl;

    cout << "=== HASIL TRAVERSAL BFS ===" << endl;
    PrintBFS(G, FindNode(G, 'A'));

    return 0;
}


### Output Unguided :


##### Output 1

contoh :
![Screenshot Output Unguided 3_1] (https://github.com/ragaprasetyo7-arch/109082500028_Raga-Prasetyo_2/blob/main/Pertemuan2_Modul5/Output-Unguided2-1.png)

penjelasan unguided 3
File main.cpp merupakan program utama yang digunakan untuk menguji hasil implementasi ADT Graph yang telah dibuat pada file graph.h dan graph.cpp. Program diawali dengan membuat variabel Graph dan memanggil prosedur CreateGraph untuk menginisialisasi Graph kosong. Selanjutnya, program menambahkan enam node, yaitu A, B, C, D, E, dan F menggunakan prosedur InsertNode. Setelah seluruh node berhasil ditambahkan, program menghubungkan node-node tersebut menggunakan prosedur ConnectNode berdasarkan alamat node yang diperoleh melalui fungsi FindNode. Selanjutnya, program menampilkan hubungan antar-node menggunakan PrintInfoGraph dalam bentuk Adjacency List. Pada bagian akhir, program melakukan pengujian traversal menggunakan metode DFS dan BFS dengan memulai penelusuran dari node A. Melalui program ini, dapat diketahui bahwa implementasi ADT Graph berhasil digunakan untuk menyimpan node, membentuk hubungan antar-node, serta melakukan penelusuran Graph menggunakan dua metode yang berbeda.

## Kesimpulan

### **Kesimpulan**

Berdasarkan praktikum Modul 14 tentang Graph, dapat disimpulkan bahwa Graph merupakan struktur data yang digunakan untuk merepresentasikan hubungan antara sekumpulan node (simpul) yang saling terhubung melalui edge (sisi). Pada praktikum minggu ini, dipelajari cara membangun ADT Graph menggunakan representasi Adjacency List dengan memanfaatkan struktur Linked List untuk menyimpan node dan edge. Selain itu, dipelajari cara membuat Graph kosong, menambahkan node, menghubungkan dua node, serta menampilkan hubungan antar-node. Praktikum ini juga membahas penerapan Graph tidak berarah (*Undirected Graph*), yaitu Graph yang memiliki hubungan dua arah antar-node.

Selain mempelajari pembentukan dan pengelolaan Graph, praktikum ini juga memberikan pemahaman mengenai proses penelusuran Graph (*Graph Traversal*) menggunakan dua algoritma, yaitu Depth First Search (DFS) dan Breadth First Search (BFS). Algoritma DFS menggunakan struktur data Stack untuk melakukan penelusuran sedalam mungkin sebelum kembali ke node sebelumnya, sedangkan BFS menggunakan Queue untuk menelusuri node berdasarkan tingkat kedekatannya dari node awal. Melalui praktikum ini, diperoleh pemahaman mengenai perbedaan cara kerja DFS dan BFS, penggunaan pointer dalam menghubungkan node dan edge, serta penerapan struktur data Graph dalam pemrograman C++. Dengan demikian, praktikum Modul 14 membantu meningkatkan pemahaman mengenai konsep, implementasi, dan operasi dasar Graph sebagai salah satu struktur data non-linear.
...

## Referensi
[1] Cornell University. (2026). 21. Graphs – CS 2110. Cornell University, Department of Computer Science.
https://www.cs.cornell.edu/courses/cs2110/2026sp/lectures/lec21/.

[2] University of Hawaiʻi. (2026). ICS 311 #14A: Graphs – Representations, BFS and DFS Search. Department of Information and Computer Sciences.
https://courses.ics.hawaii.edu/ics311_f26/Notes/Topic-14A.html.

[3] University of Hawaiʻi. (2026). Graph Definitions and Representations. ICS 311 Lecture Notes.
Graph Definitions and Representations.

[4] Cornell University. (2026). Graph Terminology and Graph ADT. CS 2110 Lecture Notes.
Graph Terminology and Graph ADT.

[5] University of Hawaiʻi. (2026). Weighted Graphs and Graph Properties. ICS 311 Lecture Notes.
Weighted Graphs and Graph Properties.

[6] Carnegie Mellon University. (2008). Lecture 13: Graph Algorithms II. School of Computer Science.
https://www.cs.cmu.edu/~avrim/451f08/lectures/lect1007.pdf.

[7] University of Washington. (2021). Lecture 26: Dijkstra’s Algorithm (cont.); Minimum Spanning Trees. CSE 332.
https://courses.cs.washington.edu/courses/cse332/21sp/lectures/26-Dijkstras-MinimumSpanningTrees.pdf.

[8] University of Washington. (2021). Prim’s Algorithm and Kruskal’s Algorithm. CSE 332 Lecture Notes.
Prim’s and Kruskal’s Algorithm.

[9] University of Hawaiʻi. (2026). Graph Representations and Complexity Analysis. ICS 311 Lecture Notes.
Graph Representations and Complexity Analysis.
