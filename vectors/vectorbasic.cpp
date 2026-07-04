#include<iostream>
#include<vector>
using namespace std;
int main()
{
    //syntax
    //Inserting / input do not use [] 
    vector<int> v;//you need not to mention the size of vector
    v.push_back(6);
     v.push_back(1);
      v.push_back(8);
       v.push_back(0);
       //if you want to update / access 
       v[0]=88;
       v.pop_back();
       cout<<v[0]<<endl; cout<<v[1]<<endl; cout<<v[2]<<endl; cout<<v[3]<<endl;

}
//Notes
//Problem of array is fixed size very fast though
//int arr[5] ={1,2,3,45,4};
//not possible to increase size , we have to create another array and copy the elements into the same
//Vector is an dynamic array 
//when array is full it creates another array of double size and copy the elements into te new one 