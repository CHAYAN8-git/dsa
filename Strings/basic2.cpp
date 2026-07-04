#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    char str[] = {'a', 'b', 'c', 'd', 'e'};
    // char ch= '\0';
    // cout<<ch;
    // \0 is used to terminate the string...
    // cout<<endl;
    // cout<<(int)str[5]<<endl;//it shouldnt exist but it is giving 0 , printing 0
    for (int i = 0; str[i] != '\0'; i++)
        cout << str[i] << " ";
    cout << endl;
    //********string as a datatype *************/

    string str1 = "Chayan";
    cout << str1[0];
    cout << endl;

    string s1;
    cin >> s1;
    cout << s1 << endl;
    // cout << "hii get line " << endl;
    string s2;
    getline(cin, s2);
    cout << s2<<endl;

    //vowels 
    
}