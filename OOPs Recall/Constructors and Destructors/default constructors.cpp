#include<iostream>
using namespace std;
class aurelis
{
    public:
    string name;
    int age;

    aurelis()
    {
        name = "Gowshik";
        age = 22;

        cout<< "Constructor has called";
    }
    
    void display()
    {
        cout<<endl;
        cout << "Name: "<<name<<endl;
        cout << "Age: "<<age<<endl;
    }
};

int main()
{
    aurelis a1;
    a1.display();
    return 0;
}