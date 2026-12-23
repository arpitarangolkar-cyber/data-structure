#include <iostream>
using namespace std;

int main() {
    
    int numbers[4];
    int maxNum,minNum;

    for (int i = 0; i < 4; i++) {
        cin>>numbers[i];
       
        
        if (numbers[i] > maxNum) {
            maxNum = numbers[i];
        }
        
        if (numbers[i] < minNum) {
            minNum = numbers[i];
        }
    }
    for(int i=0;i<4;i++){
        cout<<numbers[i]<<endl;
    }

    
    cout << "Maximum number: " << maxNum << endl;
    cout << "Minimum number: " << minNum << endl;

    return 0;
}
