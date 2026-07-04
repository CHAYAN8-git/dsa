#include <iostream>
using namespace std;
class Node
{
public:
    double val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
int main()
{
    Node n1(10), n2(20), n3(30), n4(40);

    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n4;
    //  Node n11 =n1;
    // cout<<n11.val<<endl;
    // cout<<n11.next<<endl;
    cout << n1.next << endl;
    Node *ptr = &n1;
    int i = 1;
    while (ptr != NULL)
    {
        cout << "Value of Node " << i << " is :" << ptr->val << endl;
        ptr = ptr->next;
        // cout<<endl<<ptr<<endl;
        i++;
    }
}
// int a =5;
// int b =a;
// similarly
// Node a ;
// Node b =a ;