#include <iostream>
using namespace std;

int main()
{
    int arr[5], temp;

    cout << "Enter 5 elements:" << endl;

    // Store array elements
    for(int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    // Ascending order
    for(int i = 0; i < 5; i++)
    {
        for(int j = i + 1; j < 5; j++)
        {
            if(arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    cout << "Ascending order: ";
    for(int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    // Descending order
    cout << "\nDescending order: ";
    for(int i = 4; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
