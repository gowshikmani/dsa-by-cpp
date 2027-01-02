#include<iostream>
using namespace std;

void heapify(int arr[],int n,int i)
{
    int largest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left<n && arr[left]>arr[largest])
    {
        largest = left;
    }

    if (right<n && arr[right]>arr[largest])
    {
        largest = right;
    }

    if (largest != i)
    {
        swap(arr[i],arr[largest]);
        heapify(arr,n,largest);
    }
}

void HeapSort(int arr[],int n)
{
    for(int p=(n/2)-1;p>=0;p--)
    {
        heapify(arr,n,p);
    }

    for (int p=(n-1);p>=0;p--)
    {
        swap(arr[0],arr[p]);
        heapify(arr,p,0);
    }
}

int main()
{
    int arr[] = {32,25,89,72,56,43};
    int n = sizeof(arr)/sizeof(arr[0]);

    HeapSort(arr,n);

    cout<<"Sorted Array: ";

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}