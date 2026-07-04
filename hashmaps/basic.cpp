// uses =>frequency array
// if we need to find key , value / index
// I/S/D =O(1)
#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    unordered_map<string, int> m;
    // string is key int is value
    pair<string, int> p1;
    p1.first = "chayan";
    p1.second = 12;
    pair<string, int> p2;
    p2.first = "anshu";
    p2.second = 13;
    pair<string, int> p3;
    p3.first = "vishwas";
    p3.second = 14;
    pair<string, int> p4;
    p4.first = "pragati";
    p4.second = 15;
    m.insert(p1);
    m.insert(p2);
    m.insert(p3);
    m.insert(p4);
    m["harsh"]=15;//better way
    // for (pair<string,int> p : m)
    for(auto p:m)
    {
        cout << p.first << "  " << p.second << " ";
    }
}