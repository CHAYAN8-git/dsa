#include <bits/stdc++.h>
#include <iostream>
#include <string>
using namespace std;
int main()
{

    string s;
    cout << "Enter value of string :";
    getline(cin, s);
    int n = s.length();
    if (n % 2 == 0)
    reverse(s.begin(),s.begin()+ n /2);
    cout<<"  "<<s;
    // else
    // reverse(s.begin(), n / 2);

}