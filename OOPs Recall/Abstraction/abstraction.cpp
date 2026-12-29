#include<iostream>
using namespace std;
class vehicle
{
    public:
    virtual void start() = 0;
};

class car : public vehicle
{
    public:
    void start() override{
        cout<<"Car Engine Started"<<endl;
    }
};

class bike : public vehicle
{
    public:
    void start() override
    {
        cout<<"Bike Engine Started"<<endl;
    }
};

int main()
{
    car c1;
    bike b1;

    c1.start();
    b1.start();
    return 0;
}