#include<iostream>
#include<vector>
using namespace std;
int main()
{
    for(int i =0 ;i<=5;i++)
    {
        if(i==0){
        cout<<"hii  ";
        break;
        }
        cout<<"hii   ";
    }
    return 0;
}
// // #include<iostream>
// // #include<vector>
// // using namespace std;
// // void display(vector<int> &v)
// // {
// //     for (int i = 0; i <=v.size()-1; i++)
// //     {
// //         cout<<v[i]<<"  ";


// //     }
    
// // }
// // int main()
// // {
// //     vector<int> v;
// //     int n;
// //     cout<<"Enter the number of elements you want in vector :";
// //     cin>>n;
// //     for (int i = 0; i < n; i++)
// //     {
// //         cout<<"Enter a element:";
// //         int x;
// //         cin>>x;
// //         v.push_back(x);
// //         }
// //         display(v);
    
// // }
// #include<iostream>
// #include<vector>
// using namespace std;
// void display(vector<int>& v )
// {
//     for (int i = 0; i < v.size(); i++)
//     {
    
    
//         cout<<v.at(i);
        
//     }
//     return;
// }
// int last_occurence(vector<int>& v, int target){
//     for (int i = v.size()-1; i >= 0; i--)
//     {
//         if (v.at(i)==target)
//         {
//          return i;
//         }
       
        
        
//     }
     
        
//             return -1;
        
    
// }
// int main()
// {
//     vector<int> v;
//     int n ;
//     cout<<"Enter the number of elements you want in vector :";
//     cin>>n;
//     for (int i = 0; i < n; i++)
//     {
//         int x;
//         cout<<"Enter element :";
//         cin>>x;
//         v.push_back(x);
//     }
//     int target;
//     cout<<"Enter the number you want to check the last occurence of :";
//     cin>>target;
//     display(v);
//     cout<<endl;
  
//     cout<<"Last occurence of the number you entered is at :"<<  last_occurence(v,target)<<"index";

    
// }







