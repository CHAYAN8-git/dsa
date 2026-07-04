// make a function which calculates the factorial of n using recursion 
#include<iostream>
using namespace std;
int fact(int n )
{
    if(n<0)
    {
        cout<<"Invalid number ";
        return -1;
    }
    int f =  1; 
    for (int i =2; i <=n; i++)
    {
        f =  f*i;
    }
    return f;
    
}
void factUpto(int n )
{
    int f=1;
    cout<<"Factorial of 0 is :"<<f<<endl;

    for(int i = 1 ; i<=n ;i++)
    {
        
            int ans =fact(i);
            cout<<"Factorial of "<<i<<" is :"<<ans<<endl;
    
        
        
    }
}
int main()
{
    int n ;
    cout<<"Enter n : ";
    cin>>n;
    factUpto(n);
}
//O(n) complexity use 1 loop for factorial just print and i =1
//5! =  5*4*3*2*1
//4! = 4*3*2*1
//3! = 3*2*1