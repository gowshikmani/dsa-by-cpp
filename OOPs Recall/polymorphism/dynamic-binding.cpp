#include<iostream>
using namespace std;

class Payment
{
    public:
    virtual void processPayment(){
        cout<<"Payment Has Received"<<endl;
    }
};

class UPIPayment:public Payment
{
    public:
    void processPayment() override{
        cout<<"UPI Payment Has Received"<<endl;
    }
};

class CardPayment:public Payment
{
    public:
    void processPayment() override{
        cout<<"Card Payment Has Received"<<endl;
    }
};

class CashPayment:public Payment
{
    public:
    void processPayment() override{
        cout<<"Cash Payment Has Received"<<endl;
    }
};

int main()
{
    UPIPayment upi;
    CardPayment card;
    CashPayment cash;

    Payment* payment;

    payment = &upi;
    payment -> processPayment();

    payment = &card;
    payment -> processPayment();

    payment = &cash;
    payment -> processPayment();

    return 0;
}