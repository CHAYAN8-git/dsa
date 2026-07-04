#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cout << "Enter here :";
    cin >> s;
    sort(s.begin(), s.end());//its done on the basis of ascii values space =32
    cout << s << endl;
}