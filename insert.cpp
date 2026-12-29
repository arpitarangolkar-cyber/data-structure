#include<iostream>
#include<string>
using namespace std;
int main()
{
int a[5],n,element,pos;
cout << "Enter the number of elements: ";
cin >> n;

cout << "Enter the elements: ";
for(int i = 0; i < n; i++)
{
    cin >> a[i];
}

cout << "Enter the element: " << endl;
cin >> element;

cout << "Enter the position: " << endl;
cin >> pos;

for(int i = n; i >= pos; i--)
{
    a[i] = a[i - 1];
}

a[pos - 1] = element;
n++;

cout << "Array after insertion: " << endl;

for(int i = 0; i < n; i++)
{
    cout << a[i] << endl;
}

return 0;
}
