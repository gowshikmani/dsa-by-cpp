#include<iostream>
using namespace std;

int main()
{
    int size;
    
    cout<<"Enter array size:";
    cin>>size;

    if (size<=0)
    {
        cout<<"Invalid input"<<endl;
        return 0;
    }

    int* arr = new int[size];
    for (int i=0;i<size;i++)
    {
        cout<<"Enter Value of Array:";
        cin>>arr[i];
    }

    delete[] arr;

    arr = nullptr;

    return 0;
}