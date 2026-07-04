#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    if((n%3==0 or n%5==0) and n%15!=0){
        cout<<"number is divisible by 3 or 5 but not by 15";
    }else{
        cout<<"number is not divisible by 5 0r 3";
    }
}
//hierarchy of & is greater than of or....