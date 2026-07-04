// // #include<iostream>
// // using namespace std;
// // int main()
// // {

// //     for (int i = 0; i >=0; i++)
// //     {
// //             cout<<"Enter ";

// //     }

// //     return 0;

// // }
// // // #include <iostream>
// // // using namespace std;
// // // int add(int *a, int *b)
// // // {
// // //     *a=50;
// // //     return *a + *b;
// // // }
// // // int main()
// // // {
// // //     int a, b, c;

// // //     cout << "Enter first number :";
// // //     cin >> a;
// // //     cout << "Enter second number :";
// // //     cin >> b;
// // //     c = add(&a, &b);
// // //     cout<<"Sum is :"<<c<<endl;
// // //     cout<<a<<endl;
// // //     cout<<b<<endl;
// // // }
// #include <iostream>
// using namespace std;
// int main()
// {
//     int fact = 1;
//     cout << "Enter the number you want factorial of :";
//     int n;
//     cin >> n;
//     if (n >= 0)
//     {
//         for (int i = 1; i <= n; i++)
//         {
//             fact = fact * i;
//         }
//         cout << "Factorial is :";
//         cout << fact;
//     }
//     else
//     {
//         cout << "Invalid number entered";
//     }
// }

#include <iostream>
using namespace std;
void primeChecker(int *n)
{
    // ya toh khud se divide hote hai ya 1 se
    bool flag = false;
    if (n == 1)
    {
        cout << "neither prime ,nor composite ";
        break;
    }
    else
    {
        for (int i = 2; i <= *n; i++)
        {

            else
            {
                if (n % i)
                {
                    /* code */
                }
            }
        }
        /* code */
    }
}
int main()
{
    int n;
    cout << "Enter a :";
    primeChecker(&n);
}