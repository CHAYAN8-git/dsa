#include <iostream>
using namespace std;
int main()
{
    int arr[] = {4, 2, 6, 1, 7};
    // int *ptr = arr; // giving address
    // cout << ptr << endl;
    // cout << &arr[0];
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    int *ptr = arr;
    *ptr = 11;
    cout << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << *ptr << " ";
        ptr++;
    }
    //dry run x40 in ptr then ptr++ means +4 bytes in case of integer , bool 1 byte etc so ptr ++ means x44
}