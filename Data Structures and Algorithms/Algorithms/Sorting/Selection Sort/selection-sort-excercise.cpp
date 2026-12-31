#include<iostream>
using namespace std;

void SelectionSort(int arr[],int n)
{
    for (int i=0;i<n-1;i++)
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
    int prices[] = {850,250,600,150,450,300};
    int n = 6;

    SelectionSort(prices,n);
    cout<<"Sorted Prices:"<<"{";
    for(int i=0;i<n;i++)
    {
        cout<<prices[i]<<" ";
    }
    cout<<"}";

    return 0;
}