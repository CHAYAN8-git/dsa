#include<iostream>
using namespace std;
long long int factorial(int fact)
{
    if(fact==1||fact==0 ) return 1;
    return fact*factorial(fact-1);
}
int main()
{
    long long int fact;
    cout<<"Enter the number you want to find factorial of: ";
    cin>>fact;
    cout<<"The factorial of "<<fact<<" is "<<factorial(fact);

}
