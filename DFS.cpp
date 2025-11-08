#include <iostream>
#define MAX 100

using namespace std;

int n;                        // Number of vertices
int graph[MAX][MAX];          // Adjacency matrix
int color[MAX];               // 0 = WHITE, 1 = GREY, 2 = BLACK
int d[MAX];                   // Discovery time
int f[MAX];                   // Finishing time
int parent[MAX];              // Parent array
int t = 0;                    // Time counter

void DFS_Visit(int u) {
    color[u] = 1;             // GREY
    t = t + 1;
    d[u] = t;                 // Discovery time

    for (int v = 0; v < n; v++) {
        if (graph[u][v] == 1 && color[v] == 0) {
            parent[v] = u;
            DFS_Visit(v);
        }
    }

    color[u] = 2;             // BLACK
    t = t + 1;
    f[u] = t;                 // Finishing time
}

void DFS() {
    for (int i = 0; i < n; i++) {
        color[i] = 0;         // WHITE
        parent[i] = -1;
    }
    t = 0;

    for (int i = 0; i < n; i++) {
        if (color[i] == 0) {
            DFS_Visit(i);
        }
    }
}

void printResult() {
    cout << "\nVertex\tDiscovery\tFinish\tParent\n";
    for (int i = 0; i < n; i++) {
        cout << i << "\t" << d[i] << "\t\t" << f[i] << "\t";
        if (parent[i] != -1)
            cout << parent[i];
        else
            cout << "None";
        cout << endl;
    }
}

int main() {
    int e, u, v;

    cout << "Enter number of vertices: ";
    cin >> n;

    // Initialize adjacency matrix to 0
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            graph[i][j] = 0;

    cout << "Enter number of edges: ";
    cin >> e;

    cout << "Enter " << e << " edges (u v) for a directed graph:\n";
    for (int i = 0; i < e; i++) {
        cin >> u >> v;
        graph[u][v] = 1;
    }

    DFS();
    printResult();

    return 0;
}
