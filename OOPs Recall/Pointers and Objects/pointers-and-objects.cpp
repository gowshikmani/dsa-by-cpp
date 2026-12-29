#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int age;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {

    Student s1;

    s1.name = "Gowshik";
    s1.age = 20;

    // Creating an object pointer
    Student* ptr = &s1;

    // Accessing members through the pointer
    cout << "Accessing through pointer:" << endl;

    ptr->display();

    cout << "Name through pointer: " << ptr->name << endl;

    return 0;
}
