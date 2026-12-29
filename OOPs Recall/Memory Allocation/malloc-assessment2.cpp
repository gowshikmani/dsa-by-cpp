#include<iostream>
using namespace std;

class Student
{
    private:
    string name;
    int rollno;
    float marks;

    public:
    Student(string name,int rollno,float marks)
    {
        this->name = name;
        this->rollno = rollno;
        this->marks = marks;
    }

    void display()
    {
        cout<<name<<" | "
            <<rollno<<" | "
            <<marks<<endl;
    }

    float getmarks()
    {
        return marks;
    }

    string getname()
    {
        return name;
    }
};

int main()
{
    int n;

    cout<<"Enter the number of students: ";
    cin>>n;

    Student** ptr = new Student*[n];

    for(int i=0;i<n;i++)
    {
        string name;
        int rollno;
        float marks;
        cout<<"\nEnter Student "<<i+1<<" Details\n"<<endl;

        cout<<"Enter Student "<<i+1<<" Name:";
        cin>>name;

        cout<<"Enter Student "<<i+1<<" Rollno:";
        cin>>rollno;

        cout<<"Enter Student "<<i+1<<" Mark:";
        cin>>marks;

        ptr[i] = new Student(name,rollno,marks);
    }

    cout<<"\n---Student Records---"<<endl;

    for(int i=0;i<n;i++)
    {
        ptr[i]->display();
    }

    int highest = 0;

    for(int i=0;i<n;i++)
    {
        if(ptr[i]->getmarks()>ptr[highest]->getmarks())
        {
            highest = i;
        }
    }

    cout<<"\nHighest Scorer: "<<ptr[highest]->getname()<<endl;
    cout<<"Mark: "<<ptr[highest]->getmarks();

    for (int i=0;i<n;i++)
    {
        delete ptr[i];
    }

    delete[] ptr;
    ptr = nullptr;

    return 0;
}