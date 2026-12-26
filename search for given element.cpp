#include <iostream>
using namespace std;

int main()
{
    int arr[5], search;
    bool found = false;

    cout << "Enter 5 elements:" << endl;

    // Store array elements
    for(int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> search;

    // Search element
    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == search)
        {
            found = true;
            break;
        }
    }

    if(found)
        cout << "Element found in array";
    else
        cout << "Element not found in array";

    return 0;
}
