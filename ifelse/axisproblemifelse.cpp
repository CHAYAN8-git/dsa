#include<iostream>
using namespace std;
int main()
{
float x,y;
cout<<"Enter x coordinate ";
cin>>x;
cout<<"Enter y coordinate ";
cin>>y;
if(x==0 and y!=0){
    cout<<"Point lies on the y-axis";
}
else if(x!=0 and y==0){
    cout<<"Point lies on the x axis ";
}
else if(x!=0 and y!=0){
    cout<<"Point lies on "<<y<<" unit distance from x axis and "<<x<<" unit distance from y axis and coordinates are("<<x<<","<<y<<")";
}
else{
    cout<<"point lies on the origin";
}

}

//