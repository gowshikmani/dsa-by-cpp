#include<iostream>
using namespace std;

void BubbleSort(int a[], int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

int main()
{
    int arr[] = {2,7,4,3,8,6};
    int n = 6;

    BubbleSort(arr,n);
    cout<<"Sorted Array: "<<"{";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<",";
    }
    cout<<"}";

    return 0;
}