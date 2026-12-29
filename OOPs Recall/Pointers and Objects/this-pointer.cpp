#include<iostream>
using namespace std;

class Student{
    private:
    string name;

    public:
    void setName(string name){
        this->name = name;
    }

    void display(){
        cout<<"Student Name: "<<name<<endl;
    }
};

int main()
{
    Student s1;

    s1.setName("Gowshik");

    s1.display();

    return 0;
}