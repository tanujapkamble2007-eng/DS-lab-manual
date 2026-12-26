#include <iostream>
using namespace std;

int main()
{
    int marks[5];

    // Store student marks
    cout << "Enter marks of 5 students:" << endl;

    for(int i = 0; i < 5; i++)
    {
        cin >> marks[i];
    }

    // Display student marks
    cout << "\nStudent marks are:" << endl;

    for(int i = 0; i < 5; i++)
    {
        cout << "Student " << i+1 << ": "
             << marks[i] << endl;
    }

    return 0;
}
