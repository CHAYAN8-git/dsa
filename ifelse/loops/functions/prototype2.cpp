#include<iostream>
using namespace std;

int main()
{
        void india();
        india();//calling India   //1;//not calling
        return 0;//10
}
  void india()//calling India 
     {
    void india();
    cout<<"You are in India"<<endl;//2
    void australia();
    australia();//3
    return;//9
     }
   

     void australia()
{
    cout<<"You are in Australia"<<endl;//4
    void england();
    england();//5
    return ;   //calling australia//8
}
void england() //calling england
{
    cout<<"You are in England"<<endl;//6
    return;//khatam and back to fn which called it//7
}




//order must be same...


