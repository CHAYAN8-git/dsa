// what = loop ki replacement
// Problem = something +subproblem
// Function calling itself
//  Why = To solve problems
// It comes from recurrence relation
#include <iostream>
using namespace std;
void greet()
{
    cout << "Good morning.";
    cout << "How are you ?";
}
void fun()
{
    cout << "Hello fun "<<endl;
    return;
}
void gun()
{
    cout << "Hello gun "<<endl;
    fun();
    cout<<"Fun was called "<<endl;
    return;
}
int product(int a, int b)
{
    return a * b;
}
int main()
{
    //    cout<< product(2,4);
    cout<<"Main is executing"<<endl;
    gun();
    cout<<"gun was called by main";
    return 0 ;
}
//main then gun then fun
