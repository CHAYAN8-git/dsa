// two number hcf 60,24 =12 ; also known as gcd greatest common divisor
#include <iostream>
using namespace std;
int hcf(int a, int b)
{
    int hcf = 1;
    for (int i = min(a, b); i >= 2; i--)
    {
        if (a % i == 0 && b % i == 0)
        {
            hcf = i;
            break;
        }
    }
    return hcf;
}
int main()
{
    int a;
    cout << "Enter 1st number :";
    cin >> a;
    int b;
    cout << "Enter 2nd number :";
    cin >> b;
    cout << hcf(a, b);
}