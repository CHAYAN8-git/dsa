#include<iostream>
#include<vector>
using namespace std;
class Node {
    public:
    int val;
    Node *next ;
};
int main(){
    Node n1,n2,n3;
    n1.val=3;
    n1.next=&n2;
    n2.val=4;
    n2.next=&n3;
    n3.val=9;
    n3.next=NULL;
    cout<<n1.val<<" "<<n2.val<<" "<<n3.val<<" "<<endl;
    cout<<&n2<<" "<<&n3<<endl;
    cout<<n1.next<<" "<<n2.next<<" "<<n3.next<<" ";
//LINKED LIST = VAL/ADDRESS  
    }