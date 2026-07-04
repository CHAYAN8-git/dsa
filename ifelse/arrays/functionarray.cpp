#include<iostream>
using namespace std;
void fun(int x[])//here we have to pass arr with symbol.//kuch bhi variable rakhlo aayega same array hi.
{
x[0]=10;
return;
}
int main()//pass by reference ...
{
    int arr[2]={1,2};
    cout<<arr[0]<<endl;
    fun(arr);//Here we write name only 
    cout<<arr[0];
}
//Passing arrays to functions.
//imp pt=When you pass an array as an argument to a function, what actually gets passed ?
//Ans=Address of the first element of the array.