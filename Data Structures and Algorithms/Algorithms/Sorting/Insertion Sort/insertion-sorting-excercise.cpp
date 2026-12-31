#include<iostream>
using namespace std;

void InsertionSort(int arr[], int n)
{
    for (int i=1;i<n;i++)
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
    int marks[] = {85,45,70,30,90,55};
    int n = 6;

    InsertionSort(marks,n);

    cout<<"Sorted Array: ";
    for(int i=0;i<n;i++)
    {
        cout<<marks[i]<<" ";
    }
    return 0;
}