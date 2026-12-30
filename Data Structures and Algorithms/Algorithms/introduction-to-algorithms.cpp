#include<iostream>
using namespace std;

int main()
{
    int numbers[] = {5,12,45,23,55};
    int maximum = numbers[0];

    for (int i=0;i<5;i++)
    {
        if (numbers[i]>maximum)
        {
            maximum = numbers[i];
        }
    }

    cout<<"Maximum: "<<maximum<<endl;

    return 0;
}