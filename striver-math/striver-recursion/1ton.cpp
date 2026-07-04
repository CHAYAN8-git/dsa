#include <iostream>
using namespace std;
void oneToN(int n, int a)
{
    if (n < 1)
        return;
    cout << a << " ";
    oneToN(n - 1, a + 1);
}
void nToOne(int n)
{
    if (n < 1)
        return;
    cout << n << " ";
    nToOne(n - 1);
}
int sumUptoN(int n, int sum) // 5 , 0
{
    if (n < 1)
        return sum;
    sum = sum + n;
     return sumUptoN(n - 1, sum);
}
int factorial(int n) // 5ka fact is 5 * 4-1 ka fact
{
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}
void reverse(int n , int a[],int b)//54321 12345
{
    if(b>=n-1-b) return ;
    swap(a[b],a[n-1-b]);
    b++;
    reverse(n,a,b);
}
int main()
{
    // print 1 to n
    int n;
    cout << "Enter n :";
    cin >> n;
    oneToN(n, 1);
    cout << endl;
    nToOne(n);
    cout << endl;
    int ans = sumUptoN(n, 0);
    cout << ans << endl;
    cout << factorial(n) << endl;
    int arr[] = {1, 2, 3, 4, 5};
    reverse(5,arr,0);

    for (int i = 0; i < 5; i++)
    {
        cout<<arr[i]<<"  ";
    }
    
}
// sum of first n numbers
// say n =5  1+2+3+4+5
