#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int rollno;
    float marks;

public:
    Student(string name, int rollno, float marks) {
        this->name = name;
        this->rollno = rollno;
        this->marks = marks;
    }

    void display() {
        cout << name << " | "
             << rollno << " | "
             << marks << endl;
    }

    float getMarks() {
        return marks;
    }

    string getName() {
        return name;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Dynamic allocation of pointer array
    Student** ptr = new Student*[n];

    // Input Student Details
    for (int i = 0; i < n; i++) {
        string name;
        int rollno;
        float marks;

        cout << "\nEnter Student " << i + 1 << " details:\n";

        cout << "Name: ";
        cin >> name;

        cout << "Roll Number: ";
        cin >> rollno;

        cout << "Marks: ";
        cin >> marks;

        ptr[i] = new Student(name, rollno, marks);
    }

    cout << "\n--- Student Records ---"<<endl;

    for (int i = 0; i < n; i++) {
        ptr[i]->display();
    }

    int highest = 0;

    for (int i = 1; i < n; i++) {
        if (ptr[i]->getMarks() > ptr[highest]->getMarks()) {
            highest = i;
        }
    }

    cout << "\nHighest Scorer: "<< ptr[highest]->getName();

    cout << "\nMarks: "<< ptr[highest]->getMarks() << endl;

    for (int i = 0; i < n; i++) {
        delete ptr[i];
    }

    delete[] ptr;

    return 0;
}
