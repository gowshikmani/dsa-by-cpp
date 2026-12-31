#include<iostream>
using namespace std;

int LinearSearch(int a[], int n, int target)
{
    for (int i=0;i<n;i++)
    {
        if (a[i]==target)
        return i;
    }
    return -1;
}

int main()
{
    int arr[] = {650,600,750,400,550,450};
    int n = 6;
    int target = 750;

    int result = LinearSearch(arr,n,target);

    if (result != -1)
    {
        cout<<"Element Found at index: "<<result<<endl;
    }
    else
    {
        cout<<"Element Not Found"<<endl;
    }
    return 0;
}