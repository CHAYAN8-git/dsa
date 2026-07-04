#include<iostream>
using namespace std;
int power(int a , int b )
{
    int p =1 ;
    for (int i = 1; i <= b; i++)
    {
        p = p*a;
    }
    return p;
    
}
int pow(int a , int b )
{
    if(b==0) return 1;
    else return a*pow(a,b-1);
}
int main()
{
    cout<<pow(3,3)<<endl;
    cout<<power(3,3);
    
}

//Iterative vs recursive solution Tc =O(b)
//Iterative solution is kind of better although it had same tc

//Space complexity O(1) for iterative solution
//space complexity is O(b)stack frames because of local variable // call stack 