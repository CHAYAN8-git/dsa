#include <iostream>
using namespace std;

void print(int n, int* i)
{
    if (n == 0)
        return;

    cout << *i << endl;

    *i = *i + 1;
    cout<<i<<endl;

    print(n - 1, i);   // correct
}

int main()
{
    int n;
    cout << "Enter n : ";
    cin >> n;

    int i = 1;

    print(n, &i);
}