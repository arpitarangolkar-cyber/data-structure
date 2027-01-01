
#include <iostream>
using namespace std;

int main()
{
    int a[100], n, count, flag;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < n; i++)
    {
        flag = 0;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
                flag = 1;
        }

        if(flag == 0)
        {
            count = 0;

            for(int j = 0; j < n; j++)
            {
                if(a[i] == a[j])
                    count++;
            }

            cout << a[i] << " = " << count << endl;
        }
    }

    return 0;
}
