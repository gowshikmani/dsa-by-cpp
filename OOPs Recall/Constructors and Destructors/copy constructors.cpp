#include<iostream>
using namespace std;
class aurelis
{
    public:
    string name;
    int age;

    aurelis(string n,int a)
    {
        name = n;
        age = a;
    }

    aurelis(const aurelis &obj){
        name = obj.name;
        age = obj.age;
    }

    void display()
    {
        cout<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main()
{
    aurelis a1("Gowshik",21);
    aurelis a2 = a1;

    a1.display();
    a2.display();
    return 0;
}