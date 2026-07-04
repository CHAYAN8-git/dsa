//int  main() sabse pehle yahi chalta hai and we can make it only once
//void no return 
// int return an integer matlab whole fn will result finally into an integer
#include<iostream>
using namespace std;
int sum(int x , int y){
    return x+y;

}
int main()
{
int x= 2;
int y =9;
cout<<x+y;
cout<<sum(9,2);//corresponding values get caught in fn
}