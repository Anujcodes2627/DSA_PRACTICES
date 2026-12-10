#include <bits/stdc++.h>
using namespace std;
//^MinHeapify or Min heap checking and correcting
void minHeapify(vector<int>& arr, int i) {
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int smallest = i;

    if (left < arr.size() && arr[smallest] > arr[left]) {
        smallest = left;
    }
    if (right < arr.size() && arr[smallest] > arr[right]) {
        smallest = right;
    }

    if (smallest != i) {
        swap(arr[i], arr[smallest]);
        minHeapify(arr, smallest);
    }
}
//^MaxHeapify or Max heap checking and correcting
void maxHeapify(vector<int>& arr, int i) {
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int largest = i;

    if (left < arr.size() && arr[largest] < arr[left]) {
        largest = left;
    }
    if (right < arr.size() && arr[largest] < arr[right]) {
        largest = right;
    }

    if (largest != i) {
        swap(arr[i], arr[largest]);
        minHeapify(arr, largest);
    }
}
//! EXTRACT MINIMUM FUNCTION  THIS FUCTION MAY WORKS WRONG BUT CORRECT ONE
//! IS IN IMPLEMENTATION FILE
int extMin(vector<int>& arr) {
    if (arr.size() < 1) {
        return INT_MIN;
    }
    if (arr.size() == 1) {
        return arr[0];
    }
    swap(arr[0], arr[arr.size() - 1]);
    minHeapify(arr, 0);
    return arr[arr.size() - 1];
}
int main() { return 0; }