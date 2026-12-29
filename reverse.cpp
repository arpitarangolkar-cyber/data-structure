#include<iostream>
using namespace std;
int main()
{
int a[20],n;
cout<<"Enter the number of elements:";
cin>>n;
cout<<"Enter the elements:"<<endl;
for(int i=0;i<n;i++)
{
cin>>a[i];
}
cout<<"Reverse of an array:"<<endl;
for(int i=n-1;i>=0;i--)
{
cout<<a[i]<<" "<<endl;
}
return 0;
}
