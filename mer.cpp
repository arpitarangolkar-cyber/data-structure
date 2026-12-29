#include <iostream>
using namespace std;

int main() {
    int a[100], b[100], c[200];
    int n, m;

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter elements of first array: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Enter size of second array: ";
    cin >> m;

    cout << "Enter elements of second array: ";
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    // Copy first array
    for (int i = 0; i < n; i++) {
        c[i] = a[i];
    }

    // Copy second array
    for (int i = 0; i < m; i++) {
        c[n + i] = b[i];
    }

    cout << "Merged array: ";
    for (int i = 0; i < n + m; i++) {
        cout << c[i] << " ";
    }

    return 0;
}

