#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
void display(Node *head)
{
    while (head != NULL)
    {
        cout << head << endl;

        cout << (*head).val<<endl ;
        head = head->next;
    }
};
Node* deletenode(Node *head, Node* target){
    if (head->val == target)
    {
        head = head->next;
        return head;
    }
    
    Node*temp =head;
    while (temp->next->val!=target)
    {
        temp = temp->next;
    }
    temp->next =temp->next->next;
    return head;
    
}
int main()
{
    Node *a = new Node(10);
    Node *b = new Node(20);
    Node *c = new Node(30);
    Node *d = new Node(40);
    Node *e = new Node(50);
    a->next = b;
    // cout << (*a).next << endl << a->next;
    b->next = c;
    c->next = d;
    d->next = e;
    // cout << a << " " << b << " " << c << " " << d << " " << e << " " << endl;
    // cout << endl
    //      << a;
    Node *head =a ;
    display(head);
    head = deletenode(head ,a );
    display(head);

    return 0;
}
// }git init
// git add .
// git commit -m "Initial DSA upload"
// git branch -M main
// git remote add origin https://github.com/USERNAME/REPOSITORY.git
// git push -u origin main