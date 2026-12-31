#include<iostream>
using namespace std;

void InsertionSort(int arr[], int n)
{
    for(int i=0;i<n;i++)
    {
        int key = arr[i];
        int j = i-1;

        while (j>=0 && arr[j]>key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

int main()
{
    int arr[] = {5,2,6,3,4,9,8};
    int n = 7;

    InsertionSort(arr,n);

    cout<<"Sorted Array: ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<' ';
    }
    return 0;
}