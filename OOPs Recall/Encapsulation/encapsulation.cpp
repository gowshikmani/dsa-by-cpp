#include<iostream>
using namespace std;

class BankAccount
{
    private:
    string AccountHolder;
    double Balance;

    public:
    void SetAccountHolder(string name)
    {
        AccountHolder = name;
    }
    void Setbalance(double amount)
    {
        if (amount>=0)
        {
            Balance = amount;
        }
        else
        {
            cout<<"Invalid Balance"<<endl;
        }
    }
    string getAccountHolder()
    {
        return AccountHolder;
    }
    double getBalance()
    {
        return Balance;
    }

    void displayDetails()
    {
        cout << "Account Holder:"<<AccountHolder<<endl;
        cout << "Balance:"<<Balance<<endl;
    }
};
int main()
{
    BankAccount acc;
    acc.SetAccountHolder("Gowshik");
    acc.Setbalance(5000);

    acc.displayDetails();
    return 0;
}