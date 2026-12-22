#include <iostream>
#include<string>
using namespace std;

int main() {
    int marks[5]; 
    string name;
    int rollno;
    cout<<"Enter your name";
    cin>>name;
    cout<<"Enter the rollno:"<<endl;
    cin>>rollno;
    cout << "Enter marks for 5 subjects:" << endl;
    for (int i = 0; i < 5; i++) {
        
        cin >> marks[i];
    }
    cout << "\n--- Student Marks ---" << endl;
    for (int i = 0; i < 5; i++) {
        cout  << marks[i] << endl;
    }

    return 0;
}
