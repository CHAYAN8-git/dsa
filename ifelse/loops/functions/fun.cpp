#include<iostream>
using namespace std;
void greet()
{
    cout<<"good morning."<<endl;
    cout<<"How are you?"<<endl;
    return;
}
int main()
{
    greet();//call
    greet();
    greet();
    return 0;
}