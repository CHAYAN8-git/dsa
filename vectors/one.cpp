#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(0);
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    for (int i = 0; i <= v.size()-1; i++)
    {
        cout<<v[i]<<" "; 
    }
    cout<<endl;
    int noo=0;
    int noz=0;
    // sort(v.begin(), v.end());
    for(int i = 0 ; i<=v.size()-1 ; i++)
{
    if(v[i]==0) noz++;
    else{
        noo++;
    }

}
for(int i = 0;i<v.size();i++){
    if(i<noz) v[i]=0;
    else{
        v[i]=1;
    }
}
    for (int i = 0; i <= v.size()-1; i++)
    {
        cout<<v[i]<<" "; 
    }
    
}
//Sort the array of zeroes and ones 
//two pass method 
//int noz 
//int noo
//two pointer approach 
//int n = v.size()
// int i = 0 ; 
// int j =n -i;
// while(i<j){
// if(v[i]==0);



//final code 
// int n = v.size();
// int i =0;
// int j =n-1;
// while (i<j)
// {
//     if(v[i]==0) i++;
//     if(v[j]==1) j--;
//     if (i>j) break;
    
//     if(v[i]==1 && v[j]==0)
//     {
//         v[i]=0;
//         v[j]=1;
//         i++;
//         j--;
//     }
// }
