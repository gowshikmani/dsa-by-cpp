#include<iostream>
using namespace std;

int BinarySearch(int arr[],int n,int target)
{
    int low = 0;
    int high = n-1;

    while(low<=high)
    {
        int mid = low + (high-low)/2;

        if(arr[mid]==target)
        {
            return mid;
        }
        else if(arr[mid]<target)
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
    int ProductIDs[] = {100,200,300,400,500,600,700,800,900};
    int n = 9;
    int target = 600;

    int result = BinarySearch(ProductIDs,n,target);

    if(result != -1)
    {
        cout<<"Element Found at index: "<<result<<endl;
    }
    else
    {
        cout<<"Element Not Found";
    }
    return 0;
}