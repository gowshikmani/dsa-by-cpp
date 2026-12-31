#include<iostream>
using namespace std;

int BinarySearch(int a[], int n, int target)
{
    int low = 0;
    int high = n-1;

    while (low<=high)
    {
        int mid = low + (high-low)/2;

        if (a[mid]==target)
        {
            return mid;
        }
        else if (a[mid]<target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {200,300,400,500,600,700};
    int n = 6;
    int target = 400;

    int result = BinarySearch(arr,n,target);

    if (result != -1)
    {
        cout<<"Element Found at index: "<<result<<endl;
    }
    else{
        cout<<"Element Not Found"<<endl;
    }
    return 0;
}