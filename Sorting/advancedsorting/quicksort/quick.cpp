#include <iostream>
#include <vector>
using namespace std;
int partition(int arr[], int si, int ei)
{
    int pivotElement = arr[si];
    int count = 0;
    for (int i = si + 1; i <= ei; i++)
    {
        if (arr[i] <= pivotElement)
            count++;
    }
    int pivotIdx = count + si;
    swap(arr[si], arr[pivotIdx]);
    int i = si;
    int j = ei;
    while (i < pivotIdx && j > pivotIdx)
    {
        while (arr[i] <= pivotElement)
            i++;

        while (arr[j] > pivotElement)
            j--;

        if (i < pivotIdx && j > pivotIdx)
        {
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }
    return pivotIdx;
}
void quicksort(int arr[], int si, int ei)
{
    if (si >= ei)
    {
        return;
    }

    // 5, 1, 8, 2, 7, 6, 3, 4 before calling partition
    int pi = partition(arr, si, ei);
    // 4 1 3 2 5 7 8 6
    quicksort(arr, pi + 1, ei);
    quicksort(arr, si, pi - 1);
}
int main()
{
    int arr[] = {5, 1, 8, 2, 7, 6, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << "  ";
    }
    quicksort(arr, 0, n - 1);
    cout << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << "  ";
    }
}
// 5 1 8 2 7 6 3 4
// As of now we will take the first element as pivot
// to set the pivot -find pivot idx and then swap find the np.of smaller elements