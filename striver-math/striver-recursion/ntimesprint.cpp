#include <iostream>
using namespace std;
void greet(int n)
{
    if(n<1) return ;
    cout << "Hello.." << endl;
    greet(n-1);
}
int main()
{
    int n;
    cout << "Enter n :";
    cin >> n;
    greet(n);
}