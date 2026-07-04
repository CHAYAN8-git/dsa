// sabse pehle what is recursion
// Recursion means function calling itself
// so by function calling itself se mera matlab hai ek function jo khud ko khud call karta ho
// Manual way of doing it
// for eg if i wanna print something n times i can do it using manual method
// 2nd way is using loop
// 3rd way is recursion
#include <iostream>
using namespace std;
void greet(int n)
{
    if (n == 0)
    {
        return;
    }
    else
    {
        cout << "Good morning " << endl;
        greet(n - 1);
    }
};
int fibonacci(int n)
{
    if (n < 0)
        return -1;
    else if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
    {
        int ans = fibonacci(n - 1) + fibonacci(n - 2);
    
    return ans;
}
}
int main()
{
    greet(5);
    cout<<fibonacci(1);
}
