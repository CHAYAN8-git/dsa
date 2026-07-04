#include<iostream>
using namespace std;
void display(int arr[], int n){
    for (int i = 0; i < n; i++)
    {
            cout<<arr[i];
    }
    cout<<endl;

}
int Insertion(int arr[], int size , element, capacity, index)
{
    if(size>=capacity)
    {
        cout<<"INsertion failed ";
        return -1;
    }
    else{
        for(int i = size-1;i<;i++)
        {
            arr[i+1]=arr[i];
            
        }
        arr[index]=element;
        return 1;
    }
}
int main()
{
    int arr[100]={1,2,3,4};
    int size =4;
    int element=45;
    int index=3;
    display(arr , size);
    Insertion(arr,size,element,100,index); 
    size+=1;
    
}