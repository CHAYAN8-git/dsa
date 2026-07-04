#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int max = INT32_MIN;
    for (int i = 0; i < 5; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }
    cout << max;
    int secmax = arr[0];
    for (int i = 0; i < 5; i++)
    {
        
        if (arr[i] < max && secmax < arr[i])
        {
            secmax = arr[i];
        }
    }
    cout << endl
         << secmax;
}