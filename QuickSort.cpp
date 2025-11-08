#include <iostream>
using namespace std;

int partition(int arr[], int st, int end)
{
    int idx = st - 1, pivot = arr[end];

    for (int j = st; j < end; j++)
    {
        if (arr[j] <= pivot)
        {
            idx++;
            swap(arr[idx], arr[j]);
        }
    }

    idx++;
    swap(arr[idx], arr[end]);
    return idx;
}

void quicksort(int arr[], int st, int end)
{
    if (st < end)
    {
        int pivot = partition(arr, st, end);
        quicksort(arr, st, pivot - 1);
        quicksort(arr, pivot + 1, end);
    }
}

int main()
{
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n =6;
    quicksort(arr, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}

