#include<iostream>
using namespace std;

class person
{
    public:
    string name;
    int age;
    void introduce()
    {
        cout<<"Name: "<<name<<endl;
        cout << "Age: "<<age<<endl;
    }
};

class student: public person
{
    public:
    int Rollno;
    void study(){
    cout<<name<<" is studying"<<endl;
    }
};

int main()
{
    student s1;

    s1.name = "Gowshik";
    s1.age = 20;
    s1.Rollno = 9010;

    s1.introduce();

    cout<<"Roll No: "<<s1.Rollno<<endl;

    s1.study();

    return 0;
}