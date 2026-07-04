#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter size of array : " << endl;
    cin >> n;
    int arr[n];
    for (int i = 0; i <= n - 1; i++)
    {
        cout << "Enter Element at " << i << " index ";
        cin >> arr[i];
    }
    for (int i = 0; i <= n - 1; i++)
    {
        arr[i] = arr[i]*10;
        cout << "Element at " << i << " index is " << arr[i] << endl;
    }
}