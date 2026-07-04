#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node(int val, Node *next)
    {
        this->next = next;
        this->val = val;
    }
};
int main()
{
    Node *a = new Node(10,NULL);
    Node b(20, NULL);
    Node c(30, NULL);
    Node d(40, NULL);
    a->next = &b;
    b.next = &c;
    c.next = &d;
    d.next = NULL;
    cout << (*a).next;
    
    // cout << "  " << ;
    // cout
}