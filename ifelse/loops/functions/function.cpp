#include<iostream>
using namespace std;
void greet()
{
    cout<<"Og\n";
    cout<<"Chayan\n";
    return;
}
void retard() //retard is the name of this particular function
{
    cout<<"whatsup\n";
    cout<<"bro";
    return ;

}
int main()//main fn have the first priority
{
    greet();// calling the function
    retard();//call
    return 0;

}
//To avoid repetitions
