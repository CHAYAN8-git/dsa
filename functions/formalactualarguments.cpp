#include<iostream>
using namespace std;
int sum(int a , int b){//a b of sum formal parameters
    cout<<"line 4"<<endl;
    cout<<&a<<endl;
    return a+b;
}
int main()
{    cout<<"line 8"<<endl;
    cout<<"line 9"<<endl;
    int a,b ; cout<<"line 10"<<endl;//a b of main
    cin>>a>>b;cout<<"line 11"<<endl;
    cout<<&a<<endl;
    cout<<"Sum is :"<<sum(a,b)<<endl; cout<<"line 12"<<endl;//a,b are actual parameters
}
