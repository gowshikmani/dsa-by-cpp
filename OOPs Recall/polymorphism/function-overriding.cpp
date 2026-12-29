#include<iostream>
using namespace std;

class Animal
{
    public:
    void sound(){
        cout<<"Animal is Sounding"<<endl;
    }
};

class Dog: public Animal
{
    public:
    void sound()
    {
        cout<<"Dog is Barking"<<endl;
    }
};

class Cat: public Animal
{
    public:
    void sound()
    {
        cout<<"Cat is Meowing"<<endl;
    }
};

int main()
{
    Animal a1;
    Dog d1;
    Cat c1;

    a1.sound();
    d1.sound();
    c1.sound();

    return 0;
}