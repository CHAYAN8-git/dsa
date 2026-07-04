#include<iostream>
using namespace std;
int main()
{
int ram,shyam,ajay;
cout<<"Enter the age of Ram :";
cin>>ram;
cout<<"Enter the age of shyam :";
cin>>shyam;
cout<<"Enter the age of ajay :";
cin>>ajay;
if(ram<shyam and ram<ajay)
{
cout<<"Ram is youngest of them.";
}
if(shyam<ajay and shyam<ram)
{
cout<<"shyam is youngest of them.";
}
if(ajay<shyam and ajay<ram)
{
cout<<"ajay is youngest of them.";
}

}