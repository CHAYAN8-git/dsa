#include <iostream>
#include<algorithm>
using namespace std;
int main()
{
    string s1 = "chayan is in IT branch";
    cout << s1.size() << endl;
    s1.push_back('c'); // We can push only one char at a time
    cout << s1 << endl;
    cout << s1.length() << endl;
    s1.pop_back();
    cout << s1 << endl;
    cout << s1.length() << endl;

    // **+ operator **//
    string a = "Chayan ";
    string b = "Mahendru";
    a = a + b;
    cout << a << endl;
    // ******reverse
    string l = "abcdefgh";
    reverse(l.begin()+1,l.begin()+6);
    cout<<l<<endl;
}