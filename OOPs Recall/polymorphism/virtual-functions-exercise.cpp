#include<iostream>
using namespace std;

class Payment
{
    public:
    virtual void processPayment()
    {
        cout<<"Payment Has Received"<<endl;
    }
};

class UPIPayment:public Payment
{
    public:
    void processPayment() override{
        cout<<"UPI Payment has Received"<<endl;
    }
};

class CardPayment: public Payment
{
    public:
    void processPayment() override{
        cout<<"Card Payment has Received"<<endl;
    }
};

class CashPayment: public Payment
{
    public:
    void processPayment() override{
        cout<<"Cash Payment has Received"<<endl;
    }
};

int main()
{
    UPIPayment u1;
    CardPayment c1;
    CashPayment c2;

    Payment* ptr;

    ptr = &u1;
    ptr -> processPayment();

    ptr = &c1;
    ptr -> processPayment();

    ptr = &c2;
    ptr -> processPayment();

    return 0;
}