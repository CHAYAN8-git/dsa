#include<iostream>
using namespace std;
int main()
{
float cp,sp;
cout<<"Enter selling price";
cin>>sp;
cout<<"Enter cost price";
cin>>cp;
if(sp>cp){
    cout<<"Profit="<< sp-cp<<"ruppee";
}
else if(cp>sp){
    cout<<"loss"<<endl<<cp-sp;
}
else{
    cout<<"No profit no loss";
}
}