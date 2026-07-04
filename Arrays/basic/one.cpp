#include <iostream
using namespace std;
int main()
{
    int arr[6];
    int brr[4] = {5, 6, 7, 8};
    arr[2] = 4;
    cout << arr[0];
    for (int i = 0; i <= 3; i++)
    {
        cout << arr[i] << " ";
    }
    // array size = n
    //  array index 0 to n-1
    for (int i = 0; i < 6; i++)
    {
        cin << arr[i] << " ";
    }
}