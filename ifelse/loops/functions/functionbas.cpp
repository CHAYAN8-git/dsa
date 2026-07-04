#include<iostream>
using namespace std;
void england()//calling england
{
    cout<<"You are in England";//6
    return;//khatam and back to fn which called it//7
}
void australia()
{
    cout<<"You are in Australia";//4
    england();//5
    return ;// calling australia//8
}

     void india()//calling India 
     {
    cout<<"You are in India";//2
    australia();//3
    return;//9
     }

int main()
{
        india();//calling India   //1
        return 0;//10
}
//order must be same...

