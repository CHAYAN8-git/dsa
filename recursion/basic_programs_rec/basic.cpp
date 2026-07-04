#include <iostream>
using namespace std;
void greet(int n)
{
    if (n == 0)
    {
        return;
    }
    else
    {
        cout<<"Hey"<<endl;
        greet(n - 1);
    }
}
int main()
{
    greet(3);
}