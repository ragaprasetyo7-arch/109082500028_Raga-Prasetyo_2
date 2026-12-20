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