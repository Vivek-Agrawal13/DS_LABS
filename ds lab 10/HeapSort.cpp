#include <iostream>
#include <vector>
using namespace std;
void Max_heapify(vector<int> &A, int i, int n)
{
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    int largest = i;
    if (l < n && A[l] > A[i])
    {
        largest = l;
    }

    if (r < n && A[r] > A[largest])
    {
        largest = r;
    }

    if (largest != i)
    {
        swap(A[i], A[largest]);
        Max_heapify(A, largest, n);
    }
}

void Build_max_Heap(vector<int> &arr, int n)
{
    for (int i = (n / 2) - 1; i >= 0; i--)
    {
        Max_heapify(arr, i, n);
    }
}

void HeapSort(vector<int> &arr, int n)
{
    Build_max_Heap(arr, n);
    for (int i = n - 1; i >= 1; i--)
    {
        swap(arr[0], arr[i]);
        Max_heapify(arr, 0, i);
    }
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    HeapSort(arr, n);

    cout << "Sorted array:\n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}
