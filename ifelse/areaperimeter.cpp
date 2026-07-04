#include<iostream>
using namespace std;
int main(){
    float area,perimeter,l,b;
    cout<<"Enter the length of rectangle : ";
    cin>>l;
    cout<<"Enter the breadth of rectangle : ";
    cin>>b;
    if(l*b>2*(l+b)){
        cout<<"Area of rectangle is greater. ";
    }
    else{
        cout<<"Perimeter of rectangle is greater. ";
    }
}