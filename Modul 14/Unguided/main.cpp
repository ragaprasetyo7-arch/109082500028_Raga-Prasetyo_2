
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
