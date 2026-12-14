
#include <iostream>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
};

int parent[20];

int find(int x) {
    while (parent[x] != x)
        x = parent[x];
    return x;
}

int main() {
    int n, e, cost = 0;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    Edge edge[50];

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < e; i++) {
        cin >> edge[i].u >> edge[i].v >> edge[i].w;
    }

    for (int i = 0; i < n; i++)
        parent[i] = i;

    sort(edge, edge + e, [](Edge a, Edge b) {
        return a.w < b.w;
    });

    cout << "\nEdges in Minimum Spanning Tree:\n";

    for (int i = 0; i < e; i++) {
        int u = find(edge[i].u);
        int v = find(edge[i].v);

        if (u != v) {
            cout << edge[i].u << " - " << edge[i].v
                 << " : " << edge[i].w << endl;

            cost += edge[i].w;
            parent[u] = v;
        }
    }

    cout << "\nMinimum Cost = " << cost;

    return 0;
}
