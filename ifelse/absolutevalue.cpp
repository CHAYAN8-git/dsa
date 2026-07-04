#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n : ";
    cin>>n;
    if(n>=0){
        cout<<n;
    }
    else{
        cout<<(-1)*n;
    }
    

}
//we have to use the idea of modulus function..
//i.e -7=7