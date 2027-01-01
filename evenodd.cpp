#include <iostream>
using namespace std;

int main() {
    int arr[4];
   
    int evenCount = 0;
    int oddCount = 0;

    for (int i = 0; i < 4; i++) {
        cin>>arr[i];
        if (arr[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    cout << "Even numbers: " << evenCount << endl;
    cout << "Odd numbers: " << oddCount << endl;

    return 0;
}
