#include<iostream>
using namespace std;

class veacca
{
    public:
    virtual void numer() = 0;
};

class peracci: public veacca
{
    public:
    void numer() override{
        cout<<"Puli Vanduruchu"<<endl;
    }
};

class promisi: public peracci{
    public:
    void numer() override{
        cout<<"Aadu poiruchu"<<endl;
    }
};

int main()
{
    peracci p1;
    promisi p2;

    veacca* ptr;
    
    ptr = &p1;
    ptr -> numer();

    ptr = &p2;
    ptr -> numer();

    return 0;
}