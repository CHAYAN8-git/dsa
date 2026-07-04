//Given an array of size n +1 consisting of integers from 1 to n. One of the elements is duplicate in the array .find the duplicate elements 
//Method 1 Brute force 
#include<iostream>
using namespace std;
int main(){
    int arr[10]={1,2,3,4,5,6,8,9,7,7};//0 to 5 index size =6 index 6-1
    int duplicate =0;
    bool flag = false;
    for (int i = 0; i < 9; i++)
    {
        for (int j = i+1; j < 10; j++)
        {
            if (arr[i]==arr[j])
            {
                duplicate = arr[j];
                break;
            }
        }
        
    }
            cout<<duplicate;

    
    


}