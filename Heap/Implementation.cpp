#include <bits/stdc++.h>
using namespace std;
class MinHeap
{
public:
    int *arr;
    int size;
    int capacity;
    MinHeap(int c)
    {
        capacity = c;
        arr = new int[c];
    }
    int left(int i)
    {
        return 2 * i + 1;
    }

    int right(int i)
    {
        return 2 * i + 2;
    }
    int parent(int i)
    {
        return (i - 1) / 2;
    }
    void Insert(int x)
    {
        if (size == capacity)
            return;
        size++;
        arr[size - 1] = x;

        for (int i = size - 1; i != 0 && arr[parent(i)] > arr[i];)
        {
            swap(arr[i], arr[parent(i)]);
            i = parent(i);
        }
    }
    //^MinHeapify or Min heap checking and correcting
    void minHeapify(int i)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int smallest = i;

        if (left < size && arr[smallest] > arr[left])
        {
            smallest = left;
        }
        if (right < size && arr[smallest] > arr[right])
        {
            smallest = right;
        }

        if (smallest != i)
        {
            swap(arr[i], arr[smallest]);
            minHeapify(smallest);
        }
    }
    //^MaxHeapify or Max heap checking and correcting
    void maxHeapify(int i)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int largest = i;

        if (left < size && arr[largest] < arr[left])
        {
            largest = left;
        }
        if (right < size && arr[largest] < arr[right])
        {
            largest = right;
        }

        if (largest != i)
        {
            swap(arr[i], arr[largest]);
            maxHeapify(largest);
        }
    }
    //! EXTRACT MINIMUM FUNCTION

    int extMin()
    {
        if (size == 0)
        {
            return INT_MIN;
        }
        if (size == 1)
        {
            return arr[0];
        }
        swap(arr[0], arr[size - 1]);
        size--;
        minHeapify(0);
        return arr[size];
    }
};

int main()
{
    return 0;
}