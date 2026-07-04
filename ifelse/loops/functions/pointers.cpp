//pointers store address of variables 
//int x=5; it has and address ie this dabba has an address;
// eg of address =520122123 of 5 maybe 
#include<iostream>
using namespace std;
int main()
{
    int a=5;
    int* x =&a;//int* means pointer ka declaration
    cout<<&x<<endl;//pointer ka address
    cout<<x<<endl;//a ka address
    cout<<*x;//x ke andar jis bhi variable ka address store hai uss variable ko point karo ie uske andar jo pada hai usko dikhado ie print kardo
}