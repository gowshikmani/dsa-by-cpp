#include<iostream>
using namespace std;

class Animal
{
    public:
    virtual void makeSound()
    {
        cout<<"Animal Makes Sound"<<endl;
    }
};

class Dog: public Animal
{
    public:
    void makeSound() override{
        cout<<"Dog is barking"<<endl;
    }
};

class Cat: public Animal
{
    public:
    void makeSound() override{
        cout<<"Cat is Meowing"<<endl;
    }
};

int main()
{
    Dog d1;
    Cat c1;

    Animal* ptr;

    ptr = &d1;
    ptr -> makeSound();

    ptr = &c1;
    ptr -> makeSound();

    return 0;
}