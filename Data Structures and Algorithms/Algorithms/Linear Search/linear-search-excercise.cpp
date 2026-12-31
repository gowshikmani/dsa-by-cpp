#include<iostream>
using namespace std;

int LinearSearch(int arr[], int n, int target)
{
    for(int i=0;i<n;i++)
    {
        if (arr[i]==target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {101,105,110,115,120,125};
    int n = 6;
    int target = 115;

    int result = LinearSearch(arr,n,target);

    if(result != -1)
    {
        cout<<"Element Found at index: "<<result<<endl;
    }

    else
    {
        cout<<"Element Not Found"<<endl;
    }

    return 0;
}