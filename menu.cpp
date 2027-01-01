
#include <iostream>
using namespace std;

int main()
{
    int a[100], n, choice, pos, element;
    int found;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    do
    {
        cout << "\n\n1. Insertion";
        cout << "\n2. Deletion";
        cout << "\n3. Searching";
        cout << "\n4. Sorting";
        cout << "\n5. Updating";
        cout << "\n6. Display";
        cout << "\n7. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter position and element: ";
                cin >> pos >> element;

                for(int i = n; i >= pos; i--)
                    a[i] = a[i-1];

                a[pos-1] = element;
                n++;

                cout << "Element inserted";
                break;

            case 2:
                cout << "Enter position to delete: ";
                cin >> pos;

                for(int i = pos-1; i < n-1; i++)
                    a[i] = a[i+1];

                n--;

                cout << "Element deleted";
                break;

            case 3:
                cout << "Enter element to search: ";
                cin >> element;

                found = 0;

                for(int i = 0; i < n; i++)
                {
                    if(a[i] == element)
                    {
                        cout << "Element found at position " << i+1;
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    cout << "Element not found";

                break;

            case 4:
                for(int i = 0; i < n-1; i++)
                {
                    for(int j = 0; j < n-i-1; j++)
                    {
                        if(a[j] > a[j+1])
                        {
                            int temp = a[j];
                            a[j] = a[j+1];
                            a[j+1] = temp;
                        }
                    }
                }

                cout << "Array sorted";
                break;

            case 5:
                cout << "Enter position and new element: ";
                cin >> pos >> element;

                a[pos-1] = element;

                cout << "Element updated";
                break;

            case 6:
                cout << "Array elements: ";

                for(int i = 0; i < n; i++)
                    cout << a[i] << " ";

                break;

            case 7:
                cout << "Exiting program";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(choice != 7);

    return 0;
}
