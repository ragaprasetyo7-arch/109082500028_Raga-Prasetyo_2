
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
