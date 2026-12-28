#include<iostream>
using namespace std;
class augrelis
{
    public:
    string name;
    int age;

    void borealis()
    {
        cout << "My name is: "<<name<<endl;
        cout<< "My age is: "<<age<<endl;
    }
};

int main()
{
    augrelis a1;
    cout<<"Enter Your Name:";
    cin>>a1.name;
    cout<<"Enter Your Age:";
    cin>>a1.age;

    a1.borealis();

    return 0;
}