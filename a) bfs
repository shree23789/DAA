
#include <iostream>
using namespace std;

int main() {
    int n, a[20][20], visited[20] = {0};
    int q[20], front = 0, rear = 0, start;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    }

    cout << "Enter starting vertex: ";
    cin >> start;

    visited[start] = 1;
    q[rear++] = start;

    cout << "Reachable nodes are: ";

    while (front < rear) {
        int v = q[front++];

        cout << v << " ";

        for (int i = 0; i < n; i++) {
            if (a[v][i] == 1 && !visited[i]) {
                visited[i] = 1;
                q[rear++] = i;
            }
        }
    }

    return 0;
}
