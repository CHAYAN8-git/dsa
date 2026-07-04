#include <iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;
int main()
{
    int row;
    cout << "Enter number of rows(row = col sq matrix):";
    cin >> row;
    int arr[row][row];
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < row; j++)
        {
            cin >> arr[i][j];
        }
        cout << endl;
    }
            cout << endl;

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < row; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
            cout << endl;

    for (int i = 0; i < row; i++)
    {
        for (int j = i+1; j < row; j++)
        {
            swap(arr[i][j], arr[j][i]);
        }
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < row; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}