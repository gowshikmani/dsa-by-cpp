#include<iostream>
using namespace std;

void SelectionSort(int arr[], int n){
    for(int i=0;i<n-1;i++)
    {
        int minIndex = i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[minIndex])
            {
                minIndex = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

int main()
{
    int arr[] = {28,25,27,32,38,36,35};
    int n = 7;

    SelectionSort(arr,n);

    cout<<"Sorted Array: "<<"{";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<"}"<<endl;

    return 0;
}