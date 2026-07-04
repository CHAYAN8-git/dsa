#include<iostream>
using namespace std;
int main()
{
    int x1,y1,x2,y2,x3,y3;
    double m1,m2;
    cout<<"Enter the value of x1";
    cin>>x1;
    cout<<"Enter the value of y1";
    cin>>y1;
    cout<<"Enter the value of x2";
    cin>>x2;
    cout<<"Enter the value of y2";
    cin>>y2;
    cout<<"ENter the value of x3";
    cin>>x3;
    cout<<"Enter the value of y3";
    cin>>y3;
    m1=(y2-y1)/(x2-x1);
    m2=(y3-y2)/(x3-x2);
    if(m1=m2){
        cout<<"all three points are on a line";
    }   
    else{
        cout<<"These point are not on same line";
    }

}