
#include <iostream>
using namespace std;

int main() {
    int n, cost = 0;

    cout << "Enter number of vertices: ";
    cin >> n;

    int a[20][20], visited[20] = {0};

    cout << "Enter adjacency matrix (use 999 for no edge):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    visited[0] = 1;

    cout << "\nEdges in Minimum Spanning Tree:\n";

    for (int count = 0; count < n - 1; count++) {
        int min = 999, u = -1, v = -1;

        for (int i = 0; i < n; i++) {
            if (visited[i]) {
                for (int j = 0; j < n; j++) {
                    if (!visited[j] && a[i][j] < min) {
                        min = a[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if (u == -1) {
            cout << "Graph is not connected";
            return 0;
        }

        cout << u << " - " << v << " : " << min << endl;

        cost += min;
        visited[v] = 1;
    }

    cout << "\nMinimum Cost = " << cost;

    return 0;
}
