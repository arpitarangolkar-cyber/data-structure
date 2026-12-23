#include <iostream>
using namespace std;

int main() {
    
    int numbers[3];
    int sum = 0;
    int average = 0;


    for (int i = 0; i < 3; i++) {
        cin>>numbers[i];
        sum = sum + numbers[i];
    }
    for (int i = 0; i < 3; i++) {
        cout<<numbers[i]<<endl;
    }
    
    average = sum / 3;

    
    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}
