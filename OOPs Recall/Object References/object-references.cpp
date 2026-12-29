#include<iostream>
using namespace std;

class Student{
    public:
    string name;

    void display(){
        cout<<"My Name is: "<<name<<endl;
    }
};

int main()
{
    Student s1;
    
    s1.name = "Gowshik";

    Student& ref = s1;

    ref.display();

    ref.name = "Gowshik Manikandan";

    ref.display();

    return 0;
}