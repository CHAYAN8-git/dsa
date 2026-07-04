#include<iostream>
using namespace std;
class player{//class
    public:
    int score ;
    int health;
    string name;
};
int main()
{
    //object
    player amit ;
    player harsh;
    amit.health= 100;
    amit.name="amit";
    amit.score=5; 
     harsh.health= 10;
    harsh.name="harsh";
    harsh.score=10;

}
//class is a blueprint 
//object is an instance of class