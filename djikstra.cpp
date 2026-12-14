
#include <iostream>
using namespace std;

int main() {
    int n, src;

    cout << "Enter number of vertices: ";
    cin >> n;

    int a[20][20], dist[20], visited[20] = {0};

    cout << "Enter adjacency matrix (use 999 for infinity):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    cout << "Enter source vertex: ";
    cin >> src;

    for (int i = 0; i < n; i++)
        dist[i] = a[src][i];

    dist[src] = 0;
    visited[src] = 1;

    for (int count = 1; count < n; count++) {
        int min = 999, u = -1;

        for (int i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (int v = 0; v < n; v++) {
            if (!visited[v] && a[u][v] != 999 &&
                dist[u] + a[u][v] < dist[v]) {
                dist[v] = dist[u] + a[u][v];
            }
        }
    }

    cout << "\nShortest distances from source vertex " << src << ":\n";

    for (int i = 0; i < n; i++) {
        if (dist[i] == 999)
            cout << src << " to " << i << " = INF\n";
        else
            cout << src << " to " << i << " = " << dist[i] << endl;
    }

    return 0;
}
