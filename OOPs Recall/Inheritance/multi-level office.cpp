#include<iostream>
using namespace std;

class person{
    public:
    string EmpName;
    int EmpNo;
    void displayPerson(){
        cout<<"Employee Name: "<<EmpName<<endl;
        cout<<"Employee ID: "<<EmpNo<<endl;
    }
};

class manager: public person{
    public:
    int teamsize;
    void displayTeamSize(){
        cout<<"Team Size: "<<teamsize<<endl;
    }
};

class departmentmanager: public manager{
    public:
    string departmentName;
    void displayDepartmentName(){
        cout<<"Department: "<<departmentName<<endl;
    }
};

int main(){
    departmentmanager d1;
    d1.EmpName = "Gokulanandhan";
    d1.EmpNo = 2113;
    d1.teamsize = 4;
    d1.departmentName = "Machine Learning Development";

    d1.displayPerson();
    d1.displayTeamSize();
    d1.displayDepartmentName();

    return 0;
}