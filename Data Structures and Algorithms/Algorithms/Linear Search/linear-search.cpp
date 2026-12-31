#include<iostream>
using namespace std;

int LinearSearch(int arr[],int n,int target)
{
    for (int i=0;i<n;i++)
    {
        if(arr[i]==target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {1,3,9,2,3,8};
    int n = 6;
    int target = 8;

    int result = LinearSearch(arr,n,target);

    if (result != -1)
    {
        cout<<"Element Found at index: "<<result<<endl;
    }
    else{
        cout<<"Element Not Found";
    }

    return 0;
}