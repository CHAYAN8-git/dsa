#include<iostream>
using namespace std;
int main()
{
    char arr[] = "Chayan og is the goat:";
    int i=0;
    while(arr[i]!='\0')
    {
        cout<<arr[i];
        i++;
    }
}
// better method to initialize
// power of \0;
//computer automatically puts an \0 after the sentence