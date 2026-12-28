#include <iostream>
using namespace std;

int main() {
    int size, target;
    bool found = false;
    cout << "Enter the number of elements in the array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Enter the element you want to search for: ";
    cin >> target;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            cout << "Element found at index " << i << " (Position " << i + 1 << ")." << endl;
            found = true;
            break; 
        }
    }

    if (!found) {
        cout << "Element not found in the array." << endl;
    }

    return 0;
}

