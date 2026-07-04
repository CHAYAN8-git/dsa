#include<iostream>
#include<vector>
using namespace std ;
int main()
{
    vector<int> freq(256,0);
    string str;
    cout<<"Enter string: ";
    cin>>str;
    for(char ch : str)
    {
        freq[ch]++;
    }
    vector<bool> printed(256,0); 
    for(char ch : str)
    {
        if(!printed[ch]){
            cout<<ch<<" freq :"<<freq[ch]<<endl;
        }
        printed[ch]=true;
    }

}