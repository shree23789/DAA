
#include <iostream>
using namespace std;

int n, a[20], x[20], d, count = 0;

void sumOfSubsets(int i, int sum) {
    if (sum == d) {
        count++;

        cout << "\nSubset " << count << ": { ";
        for (int j = 0; j < i; j++) {
            if (x[j] == 1)
                cout << a[j] << " ";
        }
        cout << "}";

        return;
    }

    if (i == n || sum > d)
        return;

    x[i] = 1;
    sumOfSubsets(i + 1, sum + a[i]);

    x[i] = 0;
    sumOfSubsets(i + 1, sum);
}

int main() {
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter required sum: ";
    cin >> d;

    sumOfSubsets(0, 0);

    if (count == 0)
        cout << "\nNo subset found";

    return 0;
}
