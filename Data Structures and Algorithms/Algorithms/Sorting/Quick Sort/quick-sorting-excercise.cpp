#include<iostream>
using namespace std;

int partition(int arr[],int low,int high)
{
    int pivot = arr[high];
    int i = low-1;

    for(int p=low;p<high;p++)
    {
        if (arr[p]<=pivot)
        {
            i++;

            int temp = arr[i];
            arr[i] = arr[p];
            arr[p] = temp;
        }
    }
    int temp = arr[i+1];
    arr[i+1] = arr[high];
    arr[high] = temp;

    return i+1;
}

void QuickSort(int arr[],int low,int high)
{
    if (low<high)
    {
        int pivotIndex = partition(arr,low,high);

        QuickSort(arr,low,pivotIndex-1);
        QuickSort(arr,pivotIndex+1,high);
    }
}

int main()
{
    int arr[] = {32,25,65,44,74,56};
    int n = sizeof(arr)/sizeof(arr[0]);

    QuickSort(arr,0,n-1);

    cout<<"Sorted Array: ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}