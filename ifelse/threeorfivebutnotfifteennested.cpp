#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n :";
    cin>>n;
    if(n%5==0 or n%3==0)
    {
        if(n%15!=0){
            cout<<"The number is divisible by 3 or 5 but not by  fifteen";
        }
        else{
            cout<<"The number is divisible by either 3 or 5 and by fifteen also";
        }
    }else{
        cout<<"The number is not divisible 3 or 5";
    }
}