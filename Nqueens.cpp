
#include <iostream>
using namespace std;

int n, a[20][20], count = 0;

bool isSafe(int row, int col) {
    for (int i = 0; i < row; i++)
        if (a[i][col] == 1)
            return false;

    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (a[i][j] == 1)
            return false;

    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++)
        if (a[i][j] == 1)
            return false;

    return true;
}

void solve(int row) {
    if (row == n) {
        count++;

        cout << "\nSolution " << count << ":\n";

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++)
                cout << a[i][j] << " ";
            cout << endl;
        }
        return;
    }

    for (int col = 0; col < n; col++) {
        if (isSafe(row, col)) {
            a[row][col] = 1;

            solve(row + 1);

            a[row][col] = 0;
        }
    }
}

int main() {
    cout << "Enter number of queens: ";
    cin >> n;

    if (n < 1 || n > 20) {
        cout << "Invalid input";
        return 0;
    }

    solve(0);

    if (count == 0)
        cout << "No solution exists";
    else
        cout << "\nTotal solutions = " << count;

    return 0;
}
