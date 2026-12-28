#include<iostream>
using namespace std;
class Village
{
    public:
    string publicTree = "Indha ooroda periya aalu";

    protected:
    string familyTree = "Indha kudumbathula periya aalu";

    private:
    string homeTree = "Indha veetul periya aalu";

    public:
    void displayHouse()
    {
        cout<<"Public:"<<publicTree<<endl;
        cout<<"Protected:"<<familyTree<<endl;
        cout<<"Private:"<<homeTree<<endl;
    }
};

class Family : public Village
{
    public:
    void DisplayFamily(){
        cout<<"Public:"<<publicTree<<endl;
        cout<<"Protected:"<<familyTree;
    }
};

int main()
{
    Village v1;
    cout<<"========village level========="<<endl;
    cout<<v1.publicTree<<endl;
    cout<<endl;

    cout<<"=========House Level==========="<<endl;
    v1.displayHouse();
    cout<<endl;

    cout<<"=========Family Level=========="<<endl;
    Family f1;
    f1.DisplayFamily();

    return 0;
}