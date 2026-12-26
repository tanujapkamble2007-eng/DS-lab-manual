#include <iostream>
using namespace std;

int main()
{
    int arr[5], sum = 0;
    float avg;

    cout << "Enter 5 elements:" << endl;

    // Store array elements
    for(int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }

    // Calculate sum
    for(int i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }

    // Calculate average
    avg = (float)sum / 5;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;

    return 0;
}
