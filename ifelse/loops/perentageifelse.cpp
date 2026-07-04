#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter percentage";
    cin>>n;
    if(n>80){
        cout<<"A grade\n";
    }
    else if(n>60){
        cout<<"B grade\n";
    }
    else if(n>40){
        cout<<"C grade\n";
    }
    else{
        cout<<"D grade\n";
    }
}