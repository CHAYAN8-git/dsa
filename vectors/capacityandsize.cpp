#include <iostream>
#include <vector>
using namespace std;
int main()
{
  vector<int> v;
  v.push_back(9);
  cout << v.size() << endl;
  cout << v.capacity() << endl;
  v.push_back(10);
  cout << v.size() << endl;
  cout << v.capacity() << endl;
  v.push_back(12);
  cout << v.size() << endl;
  cout << v.capacity() << endl;
}