#include<iostream>
using namespace std;

int partition(int arr[],int low,int high)
{
    int pivot = arr[high];
    int i = low-1;

    for(int j=low;j<high;j++)
    {
        if(arr[j]<=pivot)
        {
            i++;

            int temp = arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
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
    int prices[] = {450,120,600,250,100,500,300};
    int n = sizeof(prices)/sizeof(prices[0]);

    QuickSort(prices,0,n-1);

    cout<<"Sorted Array: ";
    for(int i=0;i<n;i++)
    {
        cout<<prices[i]<<" ";
    }
    return 0;
}