#include <iostream>
#include<string>
using namespace std;
int main()
{
    // string is basically character array
    char str[5] = {'a', 'b', 'c', 'd', 'e'};
    // char str1[5] =/ "cvgh3";
    for (int i = 0; i < 5; i++)
    {
        cout << str[i] << " ";
    }
    // cout
    // every string endswith \0 {'a','b','c','d','e',\0}
    str[0] = '0';
    cout << str;
}