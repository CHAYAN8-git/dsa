#include <iostream>
using namespace std;
void fun(int x, int y)
{
    cout << "address of main x is :" << &x;
    cout << "address of main x is :" << &x;
}
int main()
{
    int x = 3, y = 7;
    cout << "address of main x is :" << &x;
    cout << "address of main y is :" << &y;
    fun(x, y);
}