#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1, 2, 3, 7,-1};
    int n = sizeof(arr) / sizeof(arr[0]);
    int pre[n];
    pre[0] = arr[0];
    int idx =-1;
    bool flag = false;
    for (int i = 1; i < n; i++)
    {
        pre[i] = arr[i] + pre[i - 1];
    }
    for (int i = 1; i < n; i++)
    {
        if (2 * pre[i] == pre[n - 1])
        {
            idx= i;
        }
    }
    if (idx == -1)
    {
        cout << "Cannot be partitioned ..";
    }
    else
    {
        cout<<"Can be partitioned at.."<<idx;
    }
}