#include <iostream>
using namespace std;

int main()
{
    int a[100], n;
    int largest, second;
    int found = 0;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    largest = a[0];

    for(int i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
            found = 1;
        }
        else if(a[i] < largest)
        {
            if(found == 0 || a[i] > second)
            {
                second = a[i];
                found = 1;
            }
        }
    }

    if(found == 1)
        cout << "Second largest: " << second;
    else
        cout << "Second largest does not exist";

    return 0;
}
