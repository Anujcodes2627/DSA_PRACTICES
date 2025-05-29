#include <bits/stdc++.h>
using namespace std;

//! Max Heapify
void maxHeapify(vector<int> &arr, int i, int n)
{
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int largest = i;

    if (left < n && arr[largest] < arr[left])
    {
        largest = left;
    }
    if (right < n && arr[largest] < arr[right])
    {
        largest = right;
    }

    if (largest != i)
    {
        swap(arr[i], arr[largest]);
        maxHeapify(arr, largest, n);
    }
}
//! Build Heap

void BuildHeap(vector<int> &arr, int n)
{
    for (int i = (n - 2) / 2; i >= 0; i--)
    {
        maxHeapify(arr, i, n);
    }
}
//! Heap Sort

void HeapSort(vector<int> &arr, int n)
{
    BuildHeap(arr, n);
    for (int i = n - 1; i >= 1; i--)
    {
        swap(arr[0], arr[i]);
        maxHeapify(arr, 0, i);
    }
}
int main()
{
    vector<int> arr = {10, 5, 2, 78, 4,88,1,6,4,258,4,25,65};
    HeapSort(arr, arr.size());
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}