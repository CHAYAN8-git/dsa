#include <iostream>
using namespace std;
// First  base class
class Student
{
public:
    void getStudentInfo()
    {
        cout << "I am a student ." << endl;
    }
};
// Second base class
class Athlete : public Student
{
public:
    void getAthleteInfo()
    {
        cout << "I am a athlete ." << endl;
    }
};
// Derived class inheriting from both studnet and Athlete
class Person : public Student, public Athlete
{
public:
    void show()
    {
        cout << "I am both ." << endl;
    }
};

int main()
{
    Person p;
    p.getStudentInfo();
    p.getAthleteInfo();
    p.show();
}