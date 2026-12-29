#include<iostream>
using namespace std;
int main()
{
int a[6],n,pos;
cout<<"Enter the no. of elements:";
cin>>n;
cout<<"Enter the elements:"<<endl;
for(int i=0;i<n;i++)
{
cin>>a[i];
}

cout<<"Enter the position:"<<endl;
cin>>pos;

for(int i=pos-1;i<n-1;i++)
{
a[i]=a[i+1];
}
n--;
cout<<"Array after deletion:"<<endl;
for(int i=0;i<n;i++)
{
cout<<a[i]<<" "<<endl;
}
return 0;
}
