#include<iostream>
using namespace std;

class Employee
{
    public:
    int salary;
    void CalculateSalary(int salary)
    {
        cout<<"Salary: "<<salary<<endl;
    }
};

class FullTimeEmployee: public Employee
{
    public:
    void CalculateSalary(int salary)
    {
        salary = salary*12;
        cout<<"Annual Salary: "<<salary<<endl;
    }
};

class PartTimeEmployee: public FullTimeEmployee
{
    public:
    void CalculateSalary(float hourlyrate, int hours)
    {
        salary = hourlyrate * hours;
        cout<<"Part Time Salary: "<<salary<<endl;
    }
};

int main()
{
    Employee e1;
    FullTimeEmployee e2;
    PartTimeEmployee e3;

    e1.CalculateSalary(25300);
    e2.CalculateSalary(35000);
    e3.CalculateSalary(23.55,8);

    return 0;
}