#include <iostream>
using namespace std;
int main()
{
    // 123,234,345,456,567,678,789
    int arr[] = {7, 1, 2, 5, 8, 4, 9, 3, 6};
    int n = sizeof(arr) / sizeof(arr[0]); // n=9 i=0to8
    int k = 3;
    int maxSum = INT32_MIN;
    int prevSum = 0;
    int currSum = 0;
    int maxIdx = -1;
    for (int i = 0; i < k; i++)
    {
        prevSum = prevSum + arr[i];
    }
    int i = 1;
    int j = k;
    while (j < n)
    {
        currSum = prevSum + arr[j] - arr[i - 1];
        if (currSum > maxSum)
        {
            maxSum = currSum;
            maxIdx = i;
        }
        prevSum = currSum;
        i++;j++;
    }
    cout << maxSum << " " << maxIdx;
}
//  for (int i = 0; i <= n - k; i++) BRUTE FORCE METHOD
//     {
//         int sum = 0;

//         for (int j = i; j < k + i; j++)
//         {
//             sum = sum + arr[j];
//         }
//         if (maxSum < sum)
//             maxSum = sum;
//     }
//     cout << maxSum;