#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> miles(107374182, 9);
    vector<int> marks;
    // vector<int>::iterator i = miles.begin();

    cout << ++(*(miles.begin())) << endl;
    cout<<miles.max_size()<<endl;
for (int i = 0; i < miles.size(); i++)
{
cout<<miles[i]<<" ";}

    cout<<endl;

}
