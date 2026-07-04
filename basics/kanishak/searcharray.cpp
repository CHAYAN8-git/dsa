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
    int x;
    cout << "Enter the elemet you want to search in array :";
    cin >> x;
    cout << endl;
    bool flag = false;
    for (int i = 0; i <= n - 1; i++)
    {
        if (arr[i] == x)
        {
            cout << "Element found at " << i << " index";
            flag = true;
        }
    }
    if (flag == false)
    {
        cout << "Element not found ....";
    }
}