#include<iostream>
using namespace std;
class person
{
    public:
    string name;
    int age;
    void displayPerson(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};

class student: public person{
    public:
    int rollno;
    void displayStudent(){
        cout<<"Roll Number: "<<rollno<<endl;
    }
};

class Engineering: public student
{
    public:
    string department;
    void displayDepartment(){
        cout<<"Department: "<<department<<endl;
    }
};

int main(){
    Engineering s1;
    s1.name = "Gowshik";
    s1.age = 21;
    s1.rollno = 10;
    s1.department = "Civil Engineering";

    s1.displayPerson();
    s1.displayStudent();
    s1.displayDepartment();

    return 0;
}