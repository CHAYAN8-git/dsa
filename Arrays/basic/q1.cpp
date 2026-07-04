// GIVEN AN ARRAY OF MARKS OF STUDENTS , IF THE MARK OF ANY STUDENT IS LESS THAN 35 PRINT ITS ROLL NUMBER ..ROLL REFERS TO INDEX OF ARRAY
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter number of students :";
    cin >> n;
    int arr[n];
    for (int i = 0; i <= n - 1; i++)
    {
        cout << "Enter marks of " << i + 1 << " student :";
        cin >> arr[i];
    }
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < 35)
            cout << i+1 << endl;
    }
}