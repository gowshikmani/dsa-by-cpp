#include<iostream>
using namespace std;
class calculator
{
    public:
    int add(int a)
    {
        return a + 10;
    }

    int add(int a, int b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

int main()
{
    calculator cal;
    cout<<"One Parameter: "<<cal.add(10)<<endl;
    cout<<"Two Parameters: "<<cal.add(10,20)<<endl;
    cout<<"Three Parameters: "<<cal.add(10,20,30)<<endl;

    return 0;
}