#include <iostream>
using namespace std;
int main()
{

    int n;
    cout << "Enter number of transactions :";
    cin >> n;
    if (n > 100000)
    {
        cout << "Invalid transaction number ....please re-enter transaction ";
        cin >> n;
    }
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Enter " << i << " transaction amount ";
        int a;
        cin >> a;
        arr[i] = a;
        if (arr[i] > 100000 || arr[i] < -100000)
        {
            cout << "Invalid transaction re enter amount";
            int a;
            cin >> a;
            arr[i] = a;
        }
    }
    int sum = 0;
    int max_sum = arr[0];
    for (int i = 0; i <= n - 1; i++)
    {
        sum = sum + arr[i];
        if (max_sum < sum)
        {
            max_sum = sum;
        }
    }
    cout << "final bALANCE IS " << sum << endl;
    cout << "maxm amount =" << max_sum;
}