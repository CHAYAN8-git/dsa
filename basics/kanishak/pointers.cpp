#include <iostream>
using namespace std;
void swap(int *n, int *m)
{
    int temp = *n;
    *n = *m;
   *m = temp;
    cout << "In function swap " << endl;
    cout << "n = " << *n << " " << "m " << *m << endl;
}
int main()
{
    int n;
    int m;
    cout << "Enter n :";
    cin >> n;
    cout << "Enter m :";
    cin >> m;
    cout << "Before calling" << endl;
    cout << "n = " << n << " m =" << m << endl;
    swap(&n, &m);
    cout << "After calling" << endl;

    cout << "n = " << n << " m =" << m << endl;
}