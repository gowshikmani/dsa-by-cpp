#include<iostream>
using namespace std;
class specialz
{
    public:
    specialz()
    {
        cout<<"Constructor has created"<<endl;
    }
    ~specialz()
    {
        cout << "Destructor has called"<<endl;
    }
};
int main()
{
    specialz s1;
    cout<<"Inside Main Function"<<endl;

    return 0;
}