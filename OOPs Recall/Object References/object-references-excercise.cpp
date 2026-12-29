#include<iostream>
using namespace std;

class BankAccount{
    private:
    string accountHolder;
    float balance;

    public:
    void deposit(string accountHolder,float balance){
        this->accountHolder = accountHolder;
        this->balance=balance;
    }

    void display(){
        cout<<"Account Holder: "<<accountHolder<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};

int main()
{
        BankAccount acc1;
        BankAccount acc2;

        BankAccount &ref1 = acc1;
        ref1.deposit("Janakiraman",32400);
        ref1.display();

        BankAccount &ref2 = acc2;
        ref2.deposit("Padmanabhan",34600);
        ref2.display();

        return 0;
}