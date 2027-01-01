#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& arr,vector<int>& temp,int left,int mid,int right)
{
    int i=left;
    int j=mid+1;
    int k=left;

    while(i<=mid && j<=right)
    {
        if(arr[i]<=arr[j])
        {
            temp[k]=arr[i];
            i++;
        }
        else
        {
            temp[k]=arr[j];
            j++;
        }
        k++;
    }
    while(i<=mid)
    {
        temp[k]=arr[i];
        i++;
        k++;
    }
    while(j<=right)
    {
        temp[k]=arr[j];
        j++;
        k++;
    }
    for(int p=left;p<=right;p++)
    {
        arr[p]=temp[p];
    }
}

void MergeSort(vector<int>& arr,vector<int>&temp,int left,int right)
{
    if(left>=right)
    {
        return;
    }
    int mid;
    mid = left + (right-left)/2;
    MergeSort(arr,temp,left,mid);
    MergeSort(arr,temp,mid+1,right);
    merge(arr,temp,left,mid,right);
}

int main()
{
    vector<int> arr = {23,11,45,67,54,32};
    vector<int> temp(arr.size());

    MergeSort(arr,temp,0,arr.size()-1);

    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}