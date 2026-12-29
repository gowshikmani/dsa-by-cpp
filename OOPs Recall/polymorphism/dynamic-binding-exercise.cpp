#include<iostream>
using namespace std;

class Notification
{
    public:
    virtual void sendNotification()
    {
        cout<<"Notification has received"<<endl;
    }
};

class EmailNotification:public Notification
{
    public:
    void sendNotification() override{
        cout<<"Email Notification has received"<<endl;
    }
};

class SMSNotification:public Notification
{
    public:
    void sendNotification() override{
        cout<<"SMS Notification has received"<<endl;
    }
};

class PushNotification: public Notification
{
    public:
    void sendNotification() override{
        cout<<"Push Notification has received"<<endl;
    }
};

int main()
{
    EmailNotification email;
    SMSNotification sms;
    PushNotification push;

    Notification* notify;

    notify = &email;
    notify -> sendNotification();

    notify = &sms;
    notify -> sendNotification();

    notify = &push;
    notify -> sendNotification();

    return 0;
}